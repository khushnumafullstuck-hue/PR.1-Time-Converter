#include<iostream>

using namespace std;

class TimeConverter
{
	private: 
	int hours, minutes, seconds, totalSeconds;
	
	public:
		void secondToTime()
		{
			cout<<"Enter Total Seconds: ";
			cin>>totalSeconds;
			cout<<endl;
			
			hours = totalSeconds / 3600;
			minutes = (totalSeconds % 3600) / 60;
			seconds = totalSeconds % 60;
			
			cout<<"HH:MM:SS = ";
			cout<<hours<<":";
			
			if(minutes < 10)
			{
				cout<<"0";
			}
			cout<<minutes<<":";
			
			if(seconds < 10)
			{
				cout<<"0";
			}
			cout<<seconds<<endl;	
		};
		
		void timeToSeconds()
		{
			cout<<"Enter Hours: ";
			cin>>hours;
			
			cout<<"Enter Minutes: ";
			cin>>minutes;
			
			cout<<"Enter Seconds: ";
			cin>>seconds;
			
			totalSeconds = (hours * 3600) + (minutes * 60) + seconds;
			
			cout<<"Total Seconds: "<<totalSeconds<<endl;
			cout<<endl;
			cout<<endl;
		};
};

int main()
{
	
	TimeConverter tc;
	
	int choice;
	
	do
	{
		cout<<endl;
		cout<<"Press 1. for Seconds To HH:MM:SS."<<endl;
		cout<<"Press 2. for HH:MM:SS To Seconds."<<endl;
		cout<<"Press 0. for Exit."<<endl;
		cout<<endl;
		
		cout<<"Enter Your Choice: ";
		cin>>choice;
		cout<<endl;
		
		switch (choice)
		{
			case 1:
				tc.secondToTime();
				break;
				
			case 2: 
				tc.timeToSeconds();
				break;
				
			case 0:
				cout<<"Exiting Menu."<<endl;
				cout<<endl;
				cout<<endl;
				cout<<"*======* THANK YOU *======*";
				break;
		
			default:
				cout<<"Invalid Choice"<<endl;
				cout<<endl;
				cout<<"*----* Try Again. *----*";
				cout<<endl;
				cout<<endl;
		};
	}while(choice != 0);
	
	return 0;
};
