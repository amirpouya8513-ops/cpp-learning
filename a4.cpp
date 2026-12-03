#include <iostream>

using namespace std;

int main()
{
    int x;
    int y;
    int z=0;
    int sum=0;
    //int x,y,z;
    cout<<"How many student do you have?";
    cin>>y;
    for(x=0;x<=y;x++)
    {
        cout<<"number ? ";
        cin>>z;
        sum=sum+z;
    }
    cout<<"avrage is :"<<sum/y<<endl;
    return 0;
}