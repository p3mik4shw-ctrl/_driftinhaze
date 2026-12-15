 #include<iostream>

using namespace std;

int main(){
    string password;
    cout << "Create a password: ";
    cin >> password;

    bool good = false;
    int run = 0; 
    
    for(int i = 0; i < 9; i++){
        if(password[i] == '7'){
            run++;
        }
        else{
            if(run == 3) good = true;
            run = 0;
        }
    }
    if(run == 3) good = true; 
    
    if(good) cout << "Good password.";
    else cout << "Bad password.";

    return 0;
}