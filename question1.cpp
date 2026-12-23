#include<iostream>
using namespace std;
class Number{
    public:
    int x;
    Number(int a){
        x=a;
    };
    operator int(){
        return x;
    };
    void display(){
        cout<<"The value of x is: "<<x<<endl;
    };
};
int main(){
    int a=10;
    Number n = a;
    n.display();
    int b = n;
    cout<<"The value of b is: "<<b<<endl;   
    return 0;
}