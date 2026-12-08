
#include <iostream>
using namespace std;

    // able to vote or not
int main() {
   int age;
    cout << "enter your age:";
    cin >> age;
    if(age > 18){
    cout <<"you can vote\n";
    }else{
        cout <<"you are not able to vote";
    }

   // even odd
    int n;
    cin >> n;
      
    if(n%2==0){
        cout <<"even\n";
    }else{
        cout <<"odd";
    }

   // using elif statement 
    int  marks;

    cin >> marks;

    if(marks >= 90 && marks <= 100){  // here we use && which helps us to use 2 conditions at same time //
        cout <<"A grade\n";}

    else if(marks >= 80){
        cout <<"B grade\n";} 
        
    else if(marks >= 70){
        cout <<"C grade\n";}
        
    else if(marks >= 60){
        cout <<" D grade\n";}
        
    else{
        cout <<" Fail\n";
    } 

   // lowercase and uppercase [we can check whether can character is uppercase or lowercase]

    char ch;
    cout << "Enter char";
    cin >> ch;
    if(ch >= 'a' && ch <= 'z'){
        cout << "lowercase\n";
    }else{
        cout << "uppercase\n";
    } 

    // lowercasae and uppercase using ASCII value of info

    char cha;

    cout << "enter the character\n";
    cin >> cha;

    if (cha >= 97 && cha <= 122){
        cout << "lowercase\n";
    }else{
        cout << "uppercase\n";
    }
    
    // Ternary sentement helps use if else statement in single line of code for simple conditions
    int num;
    cout << "Enter the number";
    cin >> num;

    cout << (num>=0? "positive" : "Negative");
    return 0;
}