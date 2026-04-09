#include <iostream>
#include "utils.h"
#include "calculator.h"

using namespace std;

int main() {
    cout << "?? Welcome to CoreCraft++" << endl;

    greetUser();

    Calculator calc;
    int a = 10, b = 5;

    cout << "\n?? Sample Calculations:" << endl;
    cout << "Addition: " << calc.add(a, b) << endl;
    cout << "Subtraction: " << calc.subtract(a, b) << endl;
    cout << "Multiplication: " << calc.multiply(a, b) << endl;
    cout << "Division: " << calc.divide(a, b) << endl;

    return 0;
}
