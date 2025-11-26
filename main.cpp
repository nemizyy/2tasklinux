#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;
    
    double num1 = 13.0;
    double num2 = 7.0;
    
    std::cout << "Calculator Example\n";
    std::cout << "==================\n\n";
    
    std::cout << num1 << " + " << num2 << " = " << calc.Add(num1, num2) << "\n";
    std::cout << num1 << " - " << num2 << " = " << calc.Sub(num1, num2) << "\n";
    std::cout << num1 << " * " << num2 << " = " << calc.Mul(num1, num2) << "\n";
    std::cout << num1 << " / " << num2 << " = " << calc.Div(num1, num2) << "\n";

    return 0;
}