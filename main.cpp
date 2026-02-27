/*
 * Name: Ashley Miltenberger
 * Assignment: CT - Module 2
 * Date: February 23rd
 */

#include <iostream>
#include <string>

int main() {
    std::string string1, string2, combinedString;

    std::cout << "=== String Concatenation Program ===\n";
    std::cout << "You will be asked to enter two strings 3 times.\n";

    // Loop exactly 3 times
    for (int i = 1; i <= 3; ++i) {
        std::cout << "\n--- Iteration " << i << " ---\n";

        // Get the first string
        std::cout << "Enter the first string: ";
        std::getline(std::cin, string1);

        // Get the second string
        std::cout << "Enter the second string: ";
        std::getline(std::cin, string2);

        // Concatenate the two strings
        // Note: If you want a space between them automatically, you could use: string1 + " " + string2
        combinedString = string1 + string2;

        // Print the result
        std::cout << "Resulting Output: " << combinedString << "\n";
    }

    std::cout << "\nProgram complete. Goodbye!\n";

    return 0;
}
