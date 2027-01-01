#include<bits/stdc++.h>
using namespace std;

class Solution
{
private:
    /* data */
public:
    void pattern07(int n){
        for (int i = 0; i < n; i++)
        {
            // spaces
            for (int j = 0; j < n-i-1; j++)
            {
                cout<<" ";
            }
            
            //for stars
            for (int j = 0; j < 2*i+1; j++)
            {
                cout<<"*";
            }
            
            // for spaces
            for (int j = 0; j < n-i-1; j++)
            {
                cout<<" ";
            }
            cout<<endl;
        }
        
    }
};


int main(){
    int n;
    cin>> n;
    Solution obj;
    obj.pattern07(n);
}