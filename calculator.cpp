#include <iostream>
#include <cmath>
using namespace std;

int main(){
    cout << "Calculator Program" << endl;

    char user_choice;

    do
    {
        char operation;
        do
        {
            cout << "Select an operation to perform (+, -, *, /, %): ";
            cin >> operation;
        } while (operation != '+' && operation != '-' && operation != '*' && operation != '/' && operation != '%');

        double num1 = 0;
        double num2 = 0;
        double result = 0;

        if (operation == '%')
        {
            cout << "The Modulus function will remove any decimals from the inputted numbers." << endl;
            cout << endl;
        } 

        cout << "Enter first number: ";
        cin >> num1;


        cout << "Enter second number: ";
        cin >> num2;



        switch (operation)
        {
        case '+':
            result = num1 + num2; 
            cout << num1 << " + " << num2 << " = " << result << endl;
            break;
        
        case '-':
            result = num1 - num2; 
            cout << num1 << " - " << num2 << " = " << result << endl;
            break;
        
        case '*':
            result = num1 * num2;
            cout << num1 << " * " << num2 << " = " << result << endl;
            break;
        
        case '/':
            if (num2 == 0)
            {
                cout << "Error, Div by 0" << endl ;
            }
            else
            {
                result = num1 / num2;
                cout << num1 << " / " << num2 << " = " << result << endl;
            }
            break;

        case '%':
            result = (static_cast<int> (num1)) % (static_cast<int> (num2));
            cout << (static_cast<int> (num1)) << " mod " << (static_cast<int> (num2)) << " = " << result << endl;
            break;
        }

        cout << endl;
        
        do{
            cout << "(y/n) Would you like to run another calculation? " ;
            cin >> user_choice;
        } while (user_choice != 'y' && user_choice != 'n');
        

    } while (user_choice == 'y');

    if (user_choice == 'n')
    {
        cout << "No more calculations" << endl;
        cout << endl; 
    }
}
