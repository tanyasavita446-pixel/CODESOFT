#include<iostream>
using namespace std;
int main()
{
    char op;
    double num1, num2;
    cout<<" ENTER THE OPERATOR ( +,-, *,/):";
    cin>>op;

    cout<<" ENTER TWO NUMBER ONE BY ONE :";
    cin>> num1 >> num2;

     switch( op )
     {
        case '+':
        cout<<num1<<" + "<<num2<<" = "<<(num1 + num2 );
        break;

         case '-':
        cout<<num1<<" - "<<num2<<" = "<<(num1 - num2 );
        break;

         case '*':
        cout<<num1<<" * "<<num2<<" = "<<(num1 * num2 );
        break;

         case '/': 
         if(num2!=0)
        cout<<num1<<" / "<<num2<<" = "<<(num1 / num2 );
        else
        cout<<" DIVIDE BY ZERO SITUATION";
        break;

        default:

        cout<<op <<" is an invalid operator";


     }
     return 0;


}