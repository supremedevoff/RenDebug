#include "RenDebug.h"
#include <stdio.h>

int main()
{
    // Basic printing
    Print("Hello", "World!");

    // Printing variables
    std::string FirstWord = "Hello";
    std::string SecondWord = "World!";

    Print(FirstWord, SecondWord);

    // Printing numbers
    int Age = 25;
    Print("Age:", Age);

    // Optional: Keeps the console window open when running the executable directly.
    // Not required when running through a terminal or debugger.
    getchar();

    // Indicates successful program execution.
    return 0;
}