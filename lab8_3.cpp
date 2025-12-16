#include<iostream>
#include<string>
using namespace std;

int main(){
    int age;
    int height;
    int bounty;
    string who[] = {"Zoro","Sanji","Usopp","Chopper","Franky","Brook","Jinbe"};
    cout << "Enter your age: ";
    cin >> age;
    if(age<=25){
        cout << "Enter your height: ";
        cin >> height;
        if(height<100){ 
            cout << "Your character = " << who[3]; 
        }
        if(height<180 && height>=100){ 
            cout << "Your character = " << who[2];
        } else if(height>=180){
            cout << "Enter your bounty: ";
            cin >> bounty;
            cout << (bounty>1100000000 ? "Your character = "+who[0] : "Your character = "+who[1]);
        }
    } else if(age<=60 && age>25){
        cout << "Enter your bounty: ";
        cin >> bounty;
        cout << (bounty>500000000 ? "Your character = "+who[6] : "Your character = "+who[4]);
    }else cout << "Your character = " << who[5];
    return 0;
}