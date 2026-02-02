#include<iostream>

int main(int argc, char* argv[]) 
{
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