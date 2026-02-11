#include <iostream>
#include "clsInputValidate.h"

using namespace std;

int main()
{
    // 1 Example of IsNumberBetween
    cout << "Example 1: IsNumberBetween\n";
    if (clsInputValidate::IsNumberBetween<int>(5, 1, 10))
        cout << "5 is between 1 and 10\n\n";
    else
        cout << "5 is NOT between 1 and 10\n\n";


    // 2 Example of ReadNumber
    cout << "Example 2: ReadNumber\n";
    cout << "Enter an integer: ";
    int Number = clsInputValidate::ReadNumber<int>();
    cout << "You entered: " << Number << "\n\n";



    // 3 Example of ReadNumberBetween
    cout << "Example 3: ReadNumberBetween\n";
    cout << "Enter number between 10 and 20: ";
    int NumberBetween = clsInputValidate::ReadNumberBetween<int>(10, 20);
    cout << "Valid number: " << NumberBetween << "\n\n";



    // 4 Example of IsDateBetween
    cout << "Example 4: IsDateBetween\n";

    clsDate Date1(15, 5, 2023);
    clsDate FromDate(1, 1, 2023);
    clsDate ToDate(31, 5, 2023);

    if (clsInputValidate::IsDateBetween(Date1, FromDate, ToDate))
        cout << "Date is within range\n\n";
    else
        cout << "Date is NOT within range\n\n";



    // 5 Example of IsValideDate
    cout << "Example 5: IsValideDate\n";

    clsDate Date2(31, 2, 2023); // Invalid date

    if (clsInputValidate::IsValideDate(Date2))
        cout << "Date is valid\n\n";
    else
        cout << "Date is NOT valid\n\n";



    // 6 Example of ReadString
    cout << "Example 6: ReadString\n";
    cout << "Enter your name: ";
    string Name = clsInputValidate::ReadString();
    cout << "Hello " << Name << "\n";


    return 0;
}
