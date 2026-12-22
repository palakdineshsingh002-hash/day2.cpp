#include <iostream>
using namespace std;
int main()
{ 
    int a,b,c,d;
    cout<<"enter the marks for english:";
    cin>>a;
    cout<<"enter the markes for hindi";
    cin>>b;
    cout<<"enter the marks for maths:";
    cin>>c;
    cout<<"enter the marks for science:";
    cin>>d;
    if(a>90){
        cout<<"A+";
    }
    else if(b>80){
        cout<<"B+";
    }
    else if(c>70){
        cout<<"c";
    }
    else{
        cout<<"fail";
    }
    return 0;
}