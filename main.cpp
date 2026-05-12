#include <iostream>
using namespace std;

int main(){
string names[2]={"Davy","Luce"};
int ages[2]={25,22};
string key;
bool found=false;


// Enter name to search
cout<<"\nEnter a key name to be searched:";
cin>>key;

//Linear search
for(int i=0;i<2;i++){
    if(names[i]==key){
        cout<<names[i]<<"Was found and is aged"<<ages[i]<<"ages"<<endl;
        found=true;
        break;

    }

    }
// Not found
if(found==false){
    cout<<"Not found"<<endl;
}

return 0;
}
