#include <iostream>
using namespace std;

int main() {
    // Write C++ code here
     double num1,num2,num3;
    std::cout << "enter num1 && num2 && num3\n";
    cin>>num1>>num2>>num3;
    if(num1>num2&&num1>num3){
        cout<<"num1 is great\n";
        
    }
    else if(num2>num1&&num2>num3)
    {
        cout<<"num2 is great\n";
    }
    else{
        cout<<"num3 is great";
    }
    return 0;
}
