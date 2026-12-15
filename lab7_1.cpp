#include<iostream>

using namespace std;

int main(){
    int i = 0;
    cout << "Create a password: ";
    string pass;
    cin >> pass;
    int count = 0;
    
    for(int i =0; i < 9 ; i++){
        if(pass[i]=='7' and pass[i+1]=='7' and pass[i+2] == '7'){
            count ++;
            if(pass[i+0]=='7' and pass[i+1]=='7' and pass[i+2] == '7' and pass[i+3] == '7'){
                cout << "Bad password.";
                return 0;
            }
        }
    }
    
    if(count >= 1){
        cout << "Good password.";   
    }else{
      cout << "Bad password.";
    }
}