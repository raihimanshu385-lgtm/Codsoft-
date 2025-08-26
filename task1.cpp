#include <iostream>
using namespace std;

int main()
{
    double num1,num2;
    char op;
    cout << "enter 1st no : ";
    cin >> num1;
    cout << "enter 2nd no : ";
    cin >> num2;
cout << "enter the operator (+ - * /) : ";
cin >> op;

switch(op)
{
case '+' :
    cout << num1 << "+"<< num2 << "=" << num1 + num2 << endl;
    break;

 case '-' :
    cout << num1 <<"-" << num2 << "=" << num1 - num2 << endl;
    break;    

 case '*' :
    cout << num1 << "*"<< num2 << "=" << num1 * num2 << endl;
    break;

 case '/' :
    if (num2 == 0){
        cout << "Divide by zero situation" << endl;
    }
    else{
    cout << num1 <<"/" << num2 << "=" << num1 / num2 << endl;
    }
    break; 
    
 default :
     cout << "Invalid Operator" << endl;  
    
    
}

}