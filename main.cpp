/******************************************************************************
# Author:           Andy Joy
# Assignment:       Assignment 7
# Date:             11/27/2026
# Description:      This program shows some of the uses of pointers by swapping
#                   variables and doing calculations. The first function swaps
#                   the integers, the second divides/modulus, and the third
#                   uses power.
# Input:            valA (integer), valB (integer).
# Output:           valA (integer), valB (integer).
# Sources:          N/A
#******************************************************************************/
#include <iostream>
#include <iomanip>
using namespace std;

//Function prototypes
void swapArgs(int *, int *);
void divideArgs(int *, int *);
void powerArgs(int *, int *);

//main function
int main() {
  int valA;
  int valB;

  cout << "Enter integer 1: ";
  cin >> valA;
  cout << "Enter integer 2: ";
  cin >> valB;

  if (valA == 0 && valB == 0) {
    cout << "\nNo operations performed!" << endl;
  }
  else {
    cout << "\nBefore call to swapArgs a: " << valA << " b: " << valB << endl;

    swapArgs(&valA, &valB);
    cout << "After call to swapArgs a: " << valA << " b: " << valB << endl;

    if (valB == 0) {
      cout << "After call to divideArgs a: Error! Cannot divide by 0!!!" << endl;
    }
    else {
      divideArgs(&valA, &valB);
      cout << "After call to divideArgs a: " << valA << " b: " << valB << endl;
    }
    powerArgs(&valA, &valB);
    cout << "After call to powerArgs a: " << valA << " b: " << valB << endl;

    cout << "\nGoodbye!" << endl;
  }
  return 0;
}

//swapArgs function swaps the values in the given addresses.
void swapArgs(int *valAAddress, int *valBAddress) {
  int tempVal = *valAAddress;

  *valAAddress = *valBAddress;
  *valBAddress = tempVal;
}

//divideArgs function divides the first value by the second, and then stores it in the first variable.
//Then it uses modulus to store the remainder in the second variable.
void divideArgs(int *valAAddress, int *valBAddress) {
  int tempVal = *valAAddress;

  *valAAddress = tempVal / *valBAddress;
  *valBAddress = tempVal % *valBAddress;
}

//powerArgs function puts the first value to the power of the second variable. Ignores negative powers.
void powerArgs(int *valAAddress, int *valBAddress) {
  int tempVal = *valAAddress;
  
  if (*valBAddress > 0) {
    for (int i = 0; i < *valBAddress - 1; i++) {
     *valAAddress *= tempVal;
    }
  }
  else if (*valBAddress == 0) {
    *valAAddress = 1;
  }
}