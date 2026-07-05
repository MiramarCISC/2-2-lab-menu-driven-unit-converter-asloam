#include "converter.hpp"
#include <iostream>

using namespace std;

// Return centimeters (converted from inches)
double inchesToCentimeters(double inches) {
    return inches * CENTIMETERS_PER_INCH;
}

// Returns inches (converted from centimeters)
double centimetersToInches(double centimeters) {
    return centimeters / CENTIMETERS_PER_INCH;
}

// Returns kilograms (converted from pounds)
double poundsToKilograms(double pounds) {
    return pounds / POUNDS_PER_KILOGRAM;
}

// Returns pounds (converted from kilograms)
double kilogramsToPounds(double kilograms) {
    return kilograms * POUNDS_PER_KILOGRAM;
}

// Returns degrees celsius (coverted from fahrenheit)
double fahrenheitToCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * (5.0 / 9.0);
}

// Returns degrees fahrenheit (converted from celsius)
double celsiusToFahrenheit(double celsius) {
    return (celsius * (9.0 / 5.0)) + 32.0;
}

// Returns true if the menu choice is valid
// Valid choices are between EXIT_CHOICE and CELSIUS_TO_FAHRENHEIT
bool isValidMenuChoice(int choice) {
if((choice >= EXIT_CHOICE) && (choice <= CELSIUS_TO_FAHRENHEIT))
{
    return true;
}
else
{
    return false;
}
}

// Returns true if the choice may not use negative values
// Length and weight conversions cannot use negative values
bool requiresNonNegativeValue(int choice) {
if(choice >= INCHES_TO_CENTIMETERS && choice <= KILOGRAMS_TO_POUNDS)
{
    return true;
}
else
{
    return false;
}
}

// Returns true if the input value is valid
bool isValidValueForChoice(int choice, double value) {
    if (!isValidMenuChoice(choice)) {
        return false;
    }

    if (requiresNonNegativeValue(choice)) {
        return value >= 0; // Length and weight conversions must be 0 or higher
    }
    return true; // Temperature conversions accept any value
}

void printMenu() {
    cout << endl;
    cout << "Unit Converter" << endl;
    cout << endl;
    cout << "1. Inches to centimeters" << endl;
    cout << "2. Centimeters to inches" << endl;
    cout << "3. Pounds to kilograms" << endl;
    cout << "4. Kilograms to pounds" << endl;
    cout << "5. Fahrenheit to Celsius" << endl;
    cout << "6. Celsius to Fahrenheit" << endl;
    cout << "0. Exit" << endl;
    cout << endl;
    cout << "Enter choice: ";
}
