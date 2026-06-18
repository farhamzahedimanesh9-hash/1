#include <iostream>
#include <queue>
#include <string>
#include <fstream>
using namespace std;
int main(){
	char answer;
	ofstream file("patients.txt", ios::app);
	int choice;
	queue<string>frontQueue;
	queue<string>normalQueue;
	string name;
	string nationalcode;
	string gender;
	string bloodType;
	string phonenumber;
	string housenumber;
	float weight;
	float height;
	int age;
	do{
	int i;
	int n;
	cout<<"Enter the number of customers"<<endl;
	cin>>n;
	string name;
	for(int i = 1; i <= n; i++){
		string name;
		cout<<"name"<<i<<":";
		cin>>name;
		cout<<"Enter age:";
		cin>>age;
		cout<<"Enter national code:";
		cin>>nationalcode;
		while(nationalcode.length() != 10){
			cout<<"The national code must be 10 digits please try again:";
			cin>>nationalcode;
		}
		cout<<"Gender (Male/Female):";
		cin>>gender;
		cout<<"blood Type:";
		cin>>bloodType;
		cout<<"Weight (kg):";
		cin>>weight;
		cout<<"Height (cm):";
		cin>>height;
		cout<<"phone number:";
		cin>>phonenumber;
		while(phonenumber.length() != 11){
			cout<<"The phone number must be 11 digits please try again:";
			cin>>phonenumber;
		}
		cout<<"house number:";
		cin>>housenumber;
		while(housenumber.length() != 8){
			cout<<"The house number must be 8 digits please try again:";
			cin>>housenumber;
		}
		string isEmergency;
		cout<<"patient status (g/b):";
		cin>>isEmergency;
		if(isEmergency == "y"){
			frontQueue.push(name);
		}
		else
		{
			normalQueue.push(name);
		}
		file<<"Name:"<<name<<"/Age:"<<age<<"/Nationalcode:"<<nationalcode<<"/Gender:"<<gender<<"/Blood Type:"<<bloodType<<"/Weight (kg):"<<weight<<"/Height (cm):"<<height<<"/Phone number:"<<phonenumber<<"/House number:"<<housenumber<<endl;
		cout<<name<<"Estimated waiting time <- :"<<5*(i - 1)<<"minutes"<<endl;
	}
	cout<<"New customers (y/n)";
	cin>>answer;
}
	while(answer == 'y');
	file.close();
	cout<<"Goodbye"<<endl;
	return 0;
}

	
