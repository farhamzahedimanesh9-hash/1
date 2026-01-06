#include <iostream>
#include <cmath>
using namespace std;
void op_plus(int a, int b){
	cout<<a+b;
}
void op_minus(int c, int d){
	cout<<c-d;
}
void op_division(int e, int f){
	cout<<e/f;
}
void op_multiply(int g, int h){
	cout<<g*h;
}
int main(){
	int number, z, n, q, a, b, c, d, e, f, g, h, m;
	cout<<"\tplus == 1"<<endl;
	cout<<"\tminus == 2"<<endl;
	cout<<"\tdivision == 3"<<endl;
	cout<<"\tmultiply == 4"<<endl;
	cout<<"\tpower == 5"<<endl;
	cout<<"\ttide == 6"<<endl;
	cout<<"\tdeparture == 7"<<endl;
	cin>>number;
	switch (number){
		case 1:
			cout<<"\tplus:"<<endl;
			cin>> a;
			cin>> b;
			op_plus(a, b);
			break;
		case 2:
			cout<<"\tminus:"<<endl;
			cin>> c;
			cin>> d;
			op_minus(c, d);
			break;
		case 3:
			cout<<"\tdivision:"<<endl;
			cin>> e;
			cin>> f;
			op_division(e, f);
			break;
		case 4:
			cout<<"\tmultiply:"<<endl;
			cin>> g;
			cin>> h;
			op_multiply(g, h);
			break;
		case 5:
			cout<<"\tpower:"<<endl;
			cout<<"\t.... be tavane ...."<<endl;
			cin>> z;
			cout<<"\tz be tavane ...."<<endl;
			cin>> m;
			cout<<"\tz be tavane m =="<<pow(z, m);
			break;
		case 6:
			cout<<"\ttide:"<<endl;
			cin>> q;
			cout<<"\tjazre =="<<sqrt(q);
			break;
		case 7:
			cout<<"\tGoodbye and good luck";
	}
	return 0;
}