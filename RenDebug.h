#pragma once
#include <iostream>

/**
 * @brief Prints a message to the console.
 */
template<typename... Args>
void Print(Args&&... args)
{
    ((std::cout << args << " "), ...);
    std::cout << '\n';
}

/**
 * @brief Prints a warn message to the console.
 */
template<typename... Args>
void Warn(Args&&... args)
{
    Print("[WARNING]", std::forward<Args>(args)...);
}

/**
 * @brief Prints a error message to the console.
 */
template<typename... Args>
void Error(Args&&... args)
{
    Print("[ERROR]", std::forward<Args>(args)...);
}

/**
 * @brief Prints a success message to the console.
 */
template<typename... Args>
void Success(Args&&... args)
{
    Print("[SUCCESS]", std::forward<Args>(args)...);
}

/**
 * @brief Prints a fatal message to the console.
 */
template<typename... Args>
void Fatal(Args&&... args)
{
    Print("[FATAL]", std::forward<Args>(args)...);
}