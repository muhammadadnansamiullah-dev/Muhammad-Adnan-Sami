#include<iostream>
using namespace std;
int main()
{	
	int total=50000, pin, ammount,accoutnNO, Ammount, BanckName, BalanceStatment;
	int Opin, ACCOUNTno,ThamFinger, CNIC;
	cout<<"\tWell Come to ATM"<<endl;
	cout<<"Enter your 5 pin digit"<<endl;
	cin>>pin;
	if(pin==11225)
	{
		while(true)
		{
		cout<<"\nEnter your choice"<<endl;
		cout<<"\n"<<endl;
	cout<<"1 Cash Withdrawal"<<endl;
	cout<<"2 Balance Inquiry"<<endl;
	cout<<"3 Utility Bill payments"<<endl;
	cout<<"4 Funds Transfer"<<endl;
	cout<<"5 Mini Statement"<<endl;
	cout<<"6 ATM Pin Change"<<endl;
	cout<<"7 Cardless Withdeawal "<<endl;
	cout<<"8 Biometric account verification"<<endl;
	cout<<endl;
	int choice;
	cin>>choice;
	switch(choice)
	{
		case 1:
			cout<<"Enter your ammount"<<endl;
			cin>>ammount;
			cout<<"Transacation is successfull"<<endl;
			cout<<""<<endl;
	        cout<<""<<endl;
			cout<<"\t Thanks you are choice to our Banks";
			cout<<endl;
			break;
			
			case 2:
				cout<<"Enter your account no"<<endl;
				cin>>accoutnNO;
				if(accoutnNO<16)
				{
				
				cout<<"Your Balance is 50000"<<endl;
				cout<<""<<endl;
	            cout<<""<<endl;
				cout<<"Transacation is successfull"<<endl;
				cout<<""<<endl;
	            cout<<""<<endl;
				cout<<"\t Thanks you are choice to our Banks";
				cout<<endl;
			}
			else
			{
				cout<<"You account no is invalid"<<endl;
			}
				break;
				case 3:
					cout<<"Enter the utility account no"<<endl;
					cin>>Ammount;
					cout<<"transacation is successfull"<<endl;
					cout<<""<<endl;
	                cout<<""<<endl;
			        cout<<"\t Thanks you are choice to our Banks";
			        cout<<endl;
		        	break;
		        	case 4:
		        		cout<<" Enter Banck Name"<<endl;
		        		cin>>BanckName;
		        		cout<<"transacation is successfull"<<endl;
		        		cout<<""<<endl;
	                    cout<<""<<endl;
			            cout<<"\t Thanks you are choice to our Banks";
			             cout<<endl;
		            	break;
		            	case 5:
		            		cout<<"You want to Mini statement"<<endl;
		            		cin>>BalanceStatment;
		            		cout<<" Ammount is*****"<<endl;
							cout<<"your aviable balance is *******"<<endl; 
							cout<<""<<endl;
	                        cout<<""<<endl;
							cout<<"\t Thanks you are choice to our Banks";
							 cout<<endl;
							break;
							case 6:
								cout<<"Enter your Old pin"<<endl;
								cin>>Opin;
								cout<<"Successfull Changes your pin"<<endl;
						    	cout<<""<<endl;
	                            cout<<""<<endl;
			                    cout<<"\t Thanks you are choice to our Banks";
			                     cout<<endl;
		                        break;
		                        case 7:
		                        	cout<<"Enter your thamFinger"<<endl;
		                        	cin>>ThamFinger;
		                        	cout<<"Enter your Account no"<<endl;
		                        	cin>>ACCOUNTno;
		                        		cout<<"\t10 Cash Withdrawal"<<endl;
                                        cout<<"\t12 Balance Inquiry"<<endl;
	                                    cout<<"\t13 Utility Bill payments"<<endl;
                                    	cout<<"\t14 Funds Transfer"<<endl;
                                    	cout<<"\t15 Mini Statement"<<endl;
                                    	cout<<"\t16 ATM Pin Change"<<endl;
                                    	cout<<"\t17 Cardless Withdeawal "<<endl;
	                                    cout<<"\t18 Biometric account verification"<<endl;
	                                    cout<<""<<endl;
	                                    cout<<""<<endl;
	                                    cout<<" Thanks you are choice to our Banks";
	                                     cout<<endl;
	                                    break;
	                                    case 8: 
	                                    cout<<"Enter your CNIC no"<<endl;
	                                    cin>>CNIC;
	                                    cout<<"\tShakeel  (9169) "<<endl;
	                                    cout<<"\tHussain"<<endl; 
	                                    cout<<"\tAccont no==12345678910"<<endl;
	                                    cout<<"\tDsit Ghanche Mashabrum"<<endl;
	                                    cout<<"\tpost Addasse new Bazer skardu"<<endl;
	                                    cout<<""<<endl;
	                                    cout<<""<<endl;
	                                    cout<<" Thanks you are choice to our Banks";
	                                     cout<<endl;
	                                    break;
	                                }
	                                    
	                                    
	                                    
	}
}
else
cout<<"you are Enter in Worning passward"<<endl;
}