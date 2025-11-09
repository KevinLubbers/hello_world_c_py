#include <stdio.h>


__declspec(dllexport) void hello_from_c()
{
    printf("Hello World from C");
}

int main()
{
    hello_from_c();
    return 0; 
}