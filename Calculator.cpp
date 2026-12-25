#include <iostream>
using namespace std;
int main(){
    int a, b;
    char op;
    cout << "Enter 1st Digit: ";
    cin>> a;
    cout << "Enter 2nd Digit: ";
    cin>> b;
    
    cout << "Enter the operation(+,-,*,/,%): ";
    cin>> op;

    switch (op){
        case '+':
            cout << "Result: " << a+b << endl;
            break;
        
        case '-':
            cout << "Result: " << a-b << endl;
            break;
        
        case '*':
            cout << "Result: " << a*b << endl;
            break;
        
        case '/':
            if(b==0){
                cout << "B cannot be 0"<< endl;
            }
            else{

                cout << "Result: " << a/b << endl;
            }
            break;
        
        case '%':
            cout << "Result: " << a%b << endl;
            break;
        
        default:
        cout << "Enter a valid operator." << endl;
    }
}