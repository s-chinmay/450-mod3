#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    // collect input from user
    cout << "Enter first integer: ";
    cin >> a;

    cout << "Enter second integer: ";
    cin >> b;

    cout << "Enter third integer: ";
    cin >> c;

    // dynamic memory allocation (pointer)
    int* ptrA = new int;
    int* ptrB = new int;
    int* ptrC = new int;

    // assign values to dynamically allocated memory, memory addresses
    *ptrA = a;
    *ptrB = b;
    *ptrC = c;

    // Display values
    cout << "\nValues stored in variables:\n";
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;

    cout << "\nValues stored in dynamic memory (via pointers):\n";
    cout << "*ptrA = " << *ptrA << ", *ptrB = " << *ptrB << ", *ptrC = " << *ptrC << endl;

    // Deallocate memory to avoid memory leaks
    delete ptrA;
    delete ptrB;
    delete ptrC;

    return 0;
}
