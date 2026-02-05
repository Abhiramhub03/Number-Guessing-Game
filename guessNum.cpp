#include <iostream>
using namespace std;

int main(){
    srand(time(NULL));

    int num = (rand()%100)+1;
    int guessNum;
    int tries = 0;

    cout<<"Number Guessing Game"<<endl;

    do{
        cout<<"Guess the Number : ";
        cin >> guessNum;
        tries++;
        if(guessNum == num){
            cout<<"You Guessed Correctly"<<" "<<tries<<"\n";
        }else if(guessNum > num){
            cout<<"Your guess is too high \n";
        }else if(guessNum < num){
            cout<<"Your guess is too low \n";
        }
    }
    while(guessNum != num );

    return 0;
}