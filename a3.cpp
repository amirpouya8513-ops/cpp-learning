#include <iostream>
using namespace std;
int main()
{
    int x;// از نوع صحیح حافظه برای x گرفته است 
    int y;// از نوع صحیح حافظه برای y گرفته است 
    int z;// از نوع صحیح حافظه برای z گرفته است 
    cout<<"what's your number do you think?"<<endl;//endl مثل همان نقطه در فارسی هست به معنای پایان خط 
    cin>>x;// گرفتن مقدار از کاربر برای x
    cout<<"what's your number do you think?"<<endl;
    cin>>y;// گرفتن مقدار از کاربر برای y
    cout<<"what's your number do you think?"<<endl;
    cin>>z;// گرفتن مقدار از کاربر برای z
    cout<<"mul is:"<<endl;//در این دستور هر چیزی داخل "" باشد عینا چاپ میشه 
    cout<<x*y*z;
    return 0;
}