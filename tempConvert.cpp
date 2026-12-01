// Copyright (c) 2026 Emmanuella Taiwo All rights reserved
// Created by: Emmanuella Taiwo
// Date: 1st Dec,2026
// This program gets the temperature in Celsius and converts it to Fahrenheit.

#include <iostream>

void fahrenheit() {
    // calculates the temperature in Fahrenheit from celsius

    float celsius;
    float fahrenheit;

    std::cout << "Enter the temperature in Celsius: ";
    std::cin >> celsius;

    fahrenheit = (celsius * 9 / 5) + 32;

    std::cout << celsius << " degrees Celsius is equal to " << fahrenheit
              << " degrees Fahrenheit." << std::endl;
}

int main() {
    // call fahrenheit function
    fahrenheit();

    return 0;
}
