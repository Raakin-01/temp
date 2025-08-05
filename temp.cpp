#include<iostream>
using namespace std;
int main()
{
	float n,c,k,f;
	cout<<"temprature conversion (from celcius to kelvin or karenhite)"<<endl;
	cout<<"1.celcius to farenhite"<<endl;
	cout<<"2.celcius to kelvin"<<endl;
	cout<<"choose from (1-2):";
	cin>>n;
	if(n==1){
		cout<<"This converts celcius to farenhite"<<endl;
		cout<<"enter the celsius amount: ";
		cin>>c;
		f=(c*(9/5))+32;
		cout<<"the temprature of "<<c<<" celcius is "<<f<<" farenhite"<<endl;
	}else if(n==2){
		cout<<"this converts celcius to kelvin"<<endl;
		cout<<"enter the celcius amount: ";
		cin>>c;
		k=c+273.15;
		cout<<"the temprature of "<<c<<" celcius is "<<k<<" kelvin"<<endl;
	}
	return 0;
}


