// ============================================================================
// File Name: TemperatureTable.cpp
// Description: Displays a looped sequence of temperature conversions 
//              using fixed layout column widths.
// ============================================================================

#include <iostream>
#include <iomanip> // CRITICAL: This fixes the "undeclared identifier" errors!

using namespace std;

int main() {
    char choice;
    int startTemp, endTemp;
    double convertedTemp;

    cout << "Temperature Conversion Table\n";
    cout << "Enter c (or C) to convert Fahrenheit to Celsius or f (or F) to convert Celsius to Fahrenheit: ";
    cin >> choice;

    // Validate if the input choice is correct before moving to temperatures
    if (choice != 'c' && choice != 'C' && choice != 'f' && choice != 'F') {
        cout << "Error: Invalid choice entered. Please run the program again.\n";
        return 0; // Terminate early
    }

    // Get range parameters
    cout << "Enter the starting temperature: ";
    cin >> startTemp;
    cout << "Enter the ending temperature: ";
    cin >> endTemp;

    // Input validation: Ensure lower number is typed first
    if (startTemp > endTemp) {
        cout << "Error: The starting temperature must be lower than or equal to the ending temperature.\n";
        return 0; // Terminate early as requested by prompt rules
    }

    // Set up configuration for uniform double alignment 
    cout << fixed << setprecision(1);

    // Render columns headers and run loops based on target direction
    if (choice == 'f' || choice == 'F') {
        cout << "\nCelsius    Fahrenheit\n";
        
        // Loop through the range incrementing by 1 (with no spaces in ++)
        for (int current = startTemp; current <= endTemp; current++) {
            convertedTemp = (9.0 / 5.0) * current + 32.0;
            
            // Using setw to structure spacing neatly under headers
            cout << setw(6) << current << setw(13) << convertedTemp << "\n";
        }
    } 
    else if (choice == 'c' || choice == 'C') {
        cout << "\nFahrenheit   Celsius\n";
        
        // Loop through the range incrementing by 1 (with no spaces in ++)
        for (int current = startTemp; current <= endTemp; current++) {
            convertedTemp = (current - 32.0) * (5.0 / 9.0);
            
            cout << setw(6) << current << setw(18) << convertedTemp << "\n";
        }
    }

    return 0;
}