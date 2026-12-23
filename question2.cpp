#include<iostream>
using namespace std;
class Animal{
    public:
    virtual void showanimal(){
        cout<<"This is an animal"<<endl;
    };
};
class Dog: public Animal{
    public:
    void showanimal(){
        cout<<"This is a dog"<<endl;
    };
};
int main(){
    Animal *a;
    Dog d;
    a=&d;
    a->showanimal();
    return 0;
}