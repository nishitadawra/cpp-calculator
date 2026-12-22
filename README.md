# cpp-calculator

Basic C++ calculator that performs arithmetic operations.

## Features
- Addition, subtraction, multiplication, division, and modulus
- Handles division by zero (shows "Undefined")
- Shows "Invalid Operator" for a wrong operator
- Lets you calculate again without restarting

## How to run
1. Compile:
   ```
   g++ calculator.cpp
   ```
2. Run:
   ```
   ./a.out
   ```

## Sample output
```
Enter the first number
12
Enter the operator + - * / %
*
Enter the second number
5
Result: 60
Enter y or Y for calculating again otherwise enter n or N
n
```
![Calculator screenshot](Screenshot.png)

## Concepts used
- Input and output with `cin` and `cout`
- `if / else if` conditions
- `do-while` loop
- `fmod()` from `<cmath>` for modulus

## Author
Nishita Dawra

