#include <iostream>
#include <random>
using namespace std; 
int main(){
    //k attempts
    //n guess
    int k, n; 
    char uncertain; 
    k=1; 
    random_device seedler; 
    mt19937 gen(seedler()); 
    uniform_int_distribution <int> dist(1, 100) ; 
    int secretNumber=dist(gen); 
    cout<<"GUESS THE SECRET NUMBER FROM 1 TO 100"<<endl; 
cin>>n; 
if(n>100||n<1){
    cout<<"PLEASE ENTER A NUMBER IN THE GIVEN RANGE"<<endl ; 
}
while((n!=secretNumber))
{
    k++; 
    cout<<"TRY AGAIN"<<endl; 
    if(n>secretNumber){
cout<<"HINT: LOWER"<<endl; 
    }

    else{
cout<<"HINT: HIGHER"<<endl; 
    }
    cin>>n; 
    if(n>100||n<1){
    cout<<"PLEASE ENTER A NUMBER IN THE GIVEN RANGE"<<endl ; 
}
}
cout<<"CONGRATULATIONS! YOU GUESSED THE NUMBER IN YOUR  "<<k<<"TH ATTEMPT"<<endl; 
cout<<"DO YOU WANT TO PLAY AGAIN(y/n)"<<endl; 
cin>>uncertain; 


while(uncertain=='y'){
    secretNumber=dist(gen); 
    k=1; 
 cout<<"GUESS THE SECRET NUMBER FROM 1 TO 100"<<endl; 
cin>>n; 
if(n>100||n<1){
    cout<<"PLEASE ENTER A NUMBER IN THE GIVEN RANGE"<<endl ; 
}
while((n!=secretNumber))
{
    k++; 
    cout<<"TRY AGAIN"<<endl; 
    if(n>secretNumber){
cout<<"HINT: LOWER"<<endl; 
    }
    else{
cout<<"HINT: HIGHER"<<endl; 
    }
    cin>>n; 
    if(n>100||n<1){
    cout<<"PLEASE ENTER A NUMBER IN THE GIVEN RANGE"<<endl ; 
}
}
cout<<"CONGRATULATIONS! YOU GUESSED THE NUMBER IN YOUR  "<<k<<"TH ATTEMPT"<<endl; 
cout<<"DO YOU WANT TO PLAY AGAIN(y/n)"<<endl; 
cin>>uncertain; 
}



return 0; 

}