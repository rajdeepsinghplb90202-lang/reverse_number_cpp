#include <iostream>
using namespace std;
int main()
{
    int n,rev,sum=0;
    cin>>n;
    while(n>0)
    {
        rev=n%10;
        sum=sum*10+rev;
    n=n/10;
    }
    cout<<sum;
    return 0;
}