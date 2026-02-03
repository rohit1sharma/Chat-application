#include<iostream>
#include <cstdlib>
#include <exception>

#include<boost/asio/co_spawn.hpp>
#include<boost/asio/detached.hpp>
#include<boost/asio/io_context.hpp>
#include<boost/asio/use_awaitable.hpp>
#include "shared_state.hpp"

namespace asio = boost::asio;

static void main_impl(int argc, char* argv[]) 
{
    if (argc != 4)
    {
        std::cerr << "Usage: " << argv[0] << " <address> <port> <doc_root>\n"
                  << "Example:\n"
                  << "    " << argv[0] << " 0.0.0.0 8080 .\n";
        exit(EXIT_FAILURE);
    }

    const char* doc_root = argv[3];                               // Path to static files
    const char* ip = argv[1];                                     // IP where the server will listen
    auto port = static_cast<unsigned short>(std::atoi(argv[2]));  // Port

    //as the application is single threaded now, we will pass 1 as argument in io_context
    asio::io_context io_context(1);

    auto st = std::make_shared<shared_state>(doc_root, io_context.get_executor());

    // boost::asio::co_spawn(io_context,
    //     []() -> boost::asio::awaitable<void>
    //     {
    //         co_return;
    //     },
    //     boost::asio::detached);

    // io_context.run();
}

int main(int argc, char* argv[]) 
{
    std::cout<<"server running..."<<std::endl;
    try
    {
        //main_impl(argc, argv);
    }
    catch (const std::exception& err)
    {
        std::cerr << "Exception in main(): " << err.what() << std::endl;
        return EXIT_FAILURE;
    }
}