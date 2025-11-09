#include <iostream>
#include <string.h>
using namespace std;

void bike(float distance){
    float disc=0;
    float base_fare;
    if (distance<=50){
        base_fare=5*distance;
    }else if (distance<=200){
        base_fare=4*distance;
    }else if (distance>200){
        base_fare=3.5*distance;
    }
    cout<<"Base fare:$"<<base_fare<<endl;
    if (base_fare>1500){
        disc=base_fare*0.05;
        cout<<"Discount(5%):$"<<disc<<endl;
    }
    cout<<"Total amount payable:$"<<base_fare-disc<<endl;
    if (distance>500){
        cout<<"Suggestion:It's better to travel by train or flight for long distance"<<endl;
    }
}

void car(float distance){
    float disc=0;
    float base_fare;
    if (distance<=50){
        base_fare=10*distance;
    }else if (distance<=200){
        base_fare=9*distance;
    }else if (distance>200){
        base_fare=8*distance;
    }
    cout<<"Base fare:$"<<base_fare<<endl;
    if (base_fare>1500){
        disc=base_fare*0.05;
        cout<<"Discount(5%):$"<<disc<<endl;
    }
    cout<<"Total amount payable:$"<<base_fare-disc<<endl;
    if (distance>500){
        cout<<"Suggestion:It's better to travel by train or flight for long distance"<<endl;
    }
}

void bus(float distance){
    float disc=0;
    float base_fare;
    if (distance<=50){
        base_fare=8*distance;
    }else if (distance<=200){
        base_fare=7*distance;
    }else if (distance>200){
        base_fare=6*distance;
    }
    cout<<"Base fare:$"<<base_fare<<endl;
    if (base_fare>1500){
        disc=base_fare*0.05;
        cout<<"Discount(5%):$"<<disc<<endl;
    }
    cout<<"Total amount payable:$"<<base_fare-disc<<endl;
    if (distance>500){
        cout<<"Suggestion:It's better to travel by train or flight for long distance"<<endl;
    }
}
int main(){
    float dist;
    string name;
    string vehicle;
    cout<<"Enter name:";
    cin>>name;
    cout<<"Enter distance:";
    cin>>dist;
    cout<<"Enter vehicle type(bus,car,bike:[lowercarse only]):";
    cin>>vehicle;
    cout<<"------ DETAILS -------"<<endl;
    cout<<"Passenger name:"<<name<<endl;
    cout<<"Vehicle type:"<<vehicle<<endl;
    cout<<"Distance:"<<dist<<endl;
    
    if (vehicle=="bike"){
        bike(dist);
    }else if (vehicle=="car"){
        car(dist);
    }else if (vehicle=="bus"){
        bus(dist);
    }
    return 0;
}