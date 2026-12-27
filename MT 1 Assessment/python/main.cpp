#include <bits/stdc++.h>
using namespace std;

int main() {
    int m;
    cin>>m;
    if(100>=m>90){
        cout<<"Your Garde is A+";
    }
    else{
        if(90>m>=80){
            cout<<"Your Garde is A";
        }
        else{
            if(80>m>=70){
                cout<<"Your Garde is B+";
            }
            else{
                if(70>m>=60){
                    cout<<"Your Garde is B";
                }
                else{
                    if(60>m>=50){
                        cout<<"Your Garde is C";
                    }
                    else{
                        if(50>m>=40){
                            cout<<"Your Garde is D";
                        }
                        else{
                            if(m>100){
                                cout<<"Enter number is smalar or equal to 100";
                            }
                            else{
                                if(m<40){
                                    cout<<"You are fail";
                                }
                            }
                        }
                    }
                }
            }
        }
    }

}
