#include <iostream>
using namespace std;

double addNumbers(double , double )
 {
    return x + y;
}

double subtractNumbers(double , double )
 {
    return x - y;
}

double multiplyNumbers(double , double ) 
{
    return x * y;
}

double divideNumbers(double , double )
 {
    return x / y;
}

int main() 
{
    double first, second, answer;
    char symbol;
    char again;

    do 
    {
        cout << "Enter first number: ";
        cin >> first;
        cout << "Enter operator (+, -, *, /): ";
        cin >> symbol;
        cout << "Enter second number: ";
        cin >> second;

        switch (symbol)
        {
            case '+':
                answer = addNumbers(first, second);
                cout << "Result = " << answer << endl;
                break;
            case '-':
                answer = subtractNumbers(first, second);
                cout << "Result = " << answer << endl;
                break;
            case '*':
                answer = multiplyNumbers(first, second);
                cout << "Result = " << answer << endl;
                break;
            case '/':
                if (second == 0)
                 {
                    cout << "Error: Division by zero!" << endl;
                }
                 else
                 {
                    answer = divideNumbers(first, second);
                    cout << "Result = " << answer << endl;
                }
                break;
            default:
                cout << "Invalid operator!" << endl;
        }

        cout << "Do you want to calculate again? (y/n): ";
        cin >> again;
        cout << endl;

    } 
    while (again == 'y' || again == 'Y');

    return 0;
}
