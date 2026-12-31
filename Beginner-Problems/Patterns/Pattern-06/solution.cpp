#include<bits/stdc++.h>
using namespace std;

class solution
{
private:
    /* data */
public:
    void pattern06(int n){
        for(int i=n; i>=1; i--){
            for(int j=1; j<=i; j++){
                cout<<j;
            }
            cout<<endl;
        }
    }
};

// solution::solution(/* args */)
// {
// }

// solution::~solution()
// {
// }

int main(){
    int n;
    cin>>n;
    solution obj;
    obj.pattern06(n);

    return 0;
}