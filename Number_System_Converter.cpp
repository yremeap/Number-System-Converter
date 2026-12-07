#include <iostream>
#include <string>
using namespace std;

// CONVERTING DECIMAL TO BINARY
string binaryConvert(int decimal)
{
    if (decimal == 0)
        return "0";
    string binary = "";
    while (decimal > 0)
    {
        int remainder = decimal % 2;
        binary = to_string(remainder) + binary;
        decimal /= 2;
    }
    return binary;
}

// CONVERTING DECIMAL TO OCTAL
string octalConvert(int decimal)
{
    if (decimal == 0)
        return "0";
    string octal = "";
    while (decimal > 0)
    {
        int remainder = decimal % 8;
        octal = to_string(remainder) + octal;
        decimal /= 8;
    }
    return octal;
}

// CONVERTING DECIMAL TO HEXADECIMAL
string hexaConvert(int decimal)
{
    if (decimal == 0)
        return "0";
    string hexa = "";
    while (decimal > 0)
    {
        int remainder = decimal % 16;
        if (remainder < 10)
            hexa = to_string(remainder) + hexa;
        else
            hexa = char('A' + remainder - 10) + hexa;

        decimal /= 16;
    }
    return hexa;
}

int main ()
{
    // DECLARATION
    int decimal;

    // INPUT OF A NUMBER IN THE DECIMAL SYSTEM
    cout << "Enter a number in the decimal system: ";
    cin >> decimal;
    cout << endl;

    if (decimal < 0)
    {
        cout << "Invalid input. Please enter a non-negative integer." << endl;
        return 0;
    }

    // OUTPUT OF THE CONVERSION TO BINARY
    cout << "Binary equivalent:      " << binaryConvert(decimal) << endl;

    // OUTPUT OF THE CONVERSION TO OCTAL
    cout << "Octal equivalent:       " << octalConvert(decimal) << endl;

    // OUTPUT OF THE CONVERSION TO HEXADECIMAL
    cout << "Hexadecimal equivalent: " << hexaConvert(decimal) << endl;

    return 0;
}
