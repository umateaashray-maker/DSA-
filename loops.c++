#include <iostream>
using namespace std;
main(){

    // counting from 11 to 5 using while loop

    int number,i = 1;

    cout << "Enteer the number";
    cin >> number;
    
    while(i <= number){
    cout << i << " ";
    i++;
    }
    cout << "end";

    // sum of all number from 1 to N

    int i1,n1;

    cout <<"Enter the number = ";
    cin >> n1;

    for(i1=1; i1<=n1; i1++){
        cout << i1 << " ";
    }

    int i2,sum=0,n2;

    cout << " Enter the number = ";
    cin >> n2;

    for(i2=1;i2<=n2;i2++){
       sum=sum+i2;
    }
    cout << sum;

    // sum of all odd nummber from 1 to N
  
    int i3,n3,odd,sum3=0;

    cout << "Enter the number = ";
    cin >> n3;

    for(i3=0;i3<=n3;i3++){
        if(i%2!=0){ 
            sum3=sum3+i;
        }
    }
    cout << sum3;
 return 0;   
}