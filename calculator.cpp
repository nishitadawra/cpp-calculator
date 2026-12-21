#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    char again;
    do
    {
      double n1,n2;
      char op;
      cout << "Enter the first number \n";
      cin >> n1;
      cout << "Enter the operator + - * / % \n";
      cin >> op;
      cout << "Enter the second number \n";
      cin >> n2;
      if(op == '+')
      {
         cout << "Result: " << n1+n2 << "\n";
      }
      else if(op == '*')
      {
         cout << "Result: " << n1*n2 << "\n";
      }
      else if(op == '/')
      {
         if(n2 == 0)
         {
           cout << "Undefined \n" ;
         }
         else
         {
           cout << "Result: " << n1/n2 << "\n";
         }
      }
      else if(op == '-')
      {
         cout << "Result: " << n1-n2 << "\n";
      }
      else if(op == '%')
      {
         if(n2 == 0)
         {
           cout << "Undefined \n";
         }
         else
         {
           cout << "Result: " << fmod(n1,n2) << "\n";
         }
      }
      else
      {
         cout << "Invalid Operator \n";
      }
      cout << "Enter y or Y for calculating again otherwise enter n or N \n";
      cin >> again;
    }
    while(again == 'Y' || again == 'y');
    return 0;
}