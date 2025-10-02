//Andrew Stein
//5/2/2023
//The purpose of this program is to output the even numbers between two values the user enters

#include <iostream>
using namespace std;
int main()
{
    int smallerNumber = 0;
    int largerNumber = 0;
    int zeroifeven = 0;
    int runningTotal = 0;
    cout << "Please enter your smaller number: ";
    cin >> smallerNumber;
    cout << "Please enter your larger number: ";
    cin >> largerNumber;

    zeroifeven = smallerNumber % 2;
    if (zeroifeven != 0) {
        smallerNumber += 1;
    }
    
    while (smallerNumber <= largerNumber) {
        cout << "Value: " << smallerNumber << endl;
        runningTotal += smallerNumber;
        smallerNumber += 2;
    }
    cout << "Total: " << runningTotal << endl;
}// end of main
