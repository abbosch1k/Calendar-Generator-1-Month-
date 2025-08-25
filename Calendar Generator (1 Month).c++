#include <iostream>
using namespace std;

int main(){
    int days=30, start=3; // 1=Mon, 7=Sun
    cout<<"Mo Tu We Th Fr Sa Su\n";
    for(int i=1;i<start;i++) cout<<"   ";
    for(int d=1;d<=days;d++){
        printf("%2d ",d);
        if((d+start-1)%7==0) cout<<"\n";
    }
    return 0;
}
