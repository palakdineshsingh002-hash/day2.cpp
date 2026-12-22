#include <iostream>
using namespace std;
int main()
{ 
    int a,b,c;
    cout<<"eter the value for a:";
    cin>>a;
    cout<<"enter the value for b:";
    cin>>b;
    cout<<"enter the value for c:";
    cin>>c;
    if (a>b){
        cout<<" b is largest";
    }
    else if(b<c){
    cout<<"c is largest";
    }
    else if (c<a){
        cout<<"a is the largest";
    }

    return 0;
}