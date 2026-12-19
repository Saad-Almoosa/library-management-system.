#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

struct book{
string BookName;
double price;
int BookId;
string creator;
int stock;
}arr[75];

int scounter=0,sell;

struct student{
string studentname;
int studentid;
}students[10000];

int x,ArrayCount=0;


void AddBook()
{
cout<<"enter book name: "<<endl;
cin>>arr[ArrayCount].BookName;
cout<<"enter book price: "<<endl;
cin>>arr[ArrayCount].price;
cout<<"enter book id: \n";
cin>>arr[ArrayCount].BookId;
cout<<"enter the creator of the book: \n";
cin>>arr[ArrayCount].creator;
cout<<"enter the quantity: \n";
cin>>arr[ArrayCount].stock;
cin.ignore();
ArrayCount++;
}
void sellbook()
{
int si;
cout<<"\n=============SELL A BOOK============";
cout<<"\nenter boook id: \n";
cin>>sell;
cout<<"enter how many books you want to sell: \n";
cin>>si;
for(int f=0;f<ArrayCount;f++)
{
if(arr[f].stock==0)
{
cout<<"\nsorry we are out of stock\n";
}
else if(sell==(arr[f].BookId))
{
if(arr[f].stock>=si)
{
arr[f].stock=arr[f].stock-si;
cout<<"\n==purches completed succefully==\n";
cout<<"the total amount is: "<<si*arr[f].price;
cout<<"\n===========ENJOY================\n";
}
else
{
cout<<"\nsorry we dont have that stock\n";
}
}
}

}




void booknamesearch()
{
string q;
cout<<"enter the book name: \n";


cin>>q;

for(int l=0;l<ArrayCount;l++)
{
if(q==(arr[l].BookName))
{
cout<<"\nthe book name is: "<<arr[l].BookName;
    cout<<"\nthe price of the book is: "<<arr[l].price;
    cout<<"\nthe ID of the book is: "<<arr[l].BookId;
    cout<<"\nthe creator of the book is MR: "<<arr[l].creator;
    cout<<"\nwe have a stock of:  "<<arr[l].stock<<"    books";
    cout<<"\n=======================\n";
}
}
}
void updatestock()
{
int modify,ns;
cout<<"\n========update stock========\n";
cout<<"\nenter the book id you to update: \n";
cin>>modify;
for(int e=0;e<ArrayCount;e++)
{
if(modify==(arr[e].BookId))
{
cout<<"\nenter the the new  stock: \n";
cin>>ns;
arr[e].stock+=ns;
cout<<"\n=========stock has been updated=========\n";

}

}
}



void displaybooks()
{
int j=0;
cout<<"=========display all books===========";
for(j;j<ArrayCount;j++)
{
cout<<"\nthe book name is: "<<arr[j].BookName<<endl;
cout<<"\nthe book price is: "<<arr[j].price<<endl;
cout<<"\nthe book ID is: "<<arr[j].BookId<<endl;
cout<<"\nthe book creator is: "<<arr[j].creator<<endl;
cout<<"\nthe stock of the book is: "<<arr[j].stock;
cout<<"\n======================================";
}
}


void creatorsearch()
{
string input;
cout<<"\nenter the creator name: \n";
cin>>input;
    for(int i=0;i<ArrayCount;i++)
    {
    if (input==(arr[i].creator))
    {
    cout<<"\nthe book name is: "<<arr[i].BookName;
    cout<<"\nthe price of the book is: "<<arr[i].price;
    cout<<"\nthe ID of the book is: "<<arr[i].BookId;
    cout<<"\nthe creator of the book is MR: "<<arr[i].creator;
    cout<<"\nthe stock of the book is: "<<arr[i].stock;
}
}
}

void idsearch()
{
int input2;
cout<<"\nenter the id of the book: \n";
cin>>input2;

for(int h=0;h<ArrayCount;h++)
{
if(input2==(arr[h].BookId))
{
cout<<"\nthe book name is: "<<arr[h].BookName;
    cout<<"\nthe price of the book is: "<<arr[h].price;
    cout<<"\nthe ID of the book is: "<<arr[h].BookId;
    cout<<"\nthe creator of the book is MR: "<<arr[h].creator;
    cout<<"\nthe stock of the book is: "<<arr[h].stock;
}
}
}
void editprice()
{
int str3;
int input3;
cout<<"\n===============MODIFY BOOK===============\n";
cout<<"\nenter book ID need to modify: \n";
cin>>input3;

for(int w=0;w<ArrayCount;w++)
{
if((arr[w].BookId)==input3)
{
cout<<"\nenter the new price: \n";
cin>>str3;
arr[w].BookName.clear();
arr[w].BookName=str3;

}
}
cout<<"\nthe new book price has been updated\n\n=================================";
}

void editcreator()
{
string str1;
int input2;
cout<<"\n==============MODIFY BOOK CREATOR===============\n";
cout<<"\nenter book ID need to modify: \n";
cin>>input2;

for(int B=0;B<ArrayCount;B++)
{
if((arr[B].BookId)==input2)
{
cout<<"enter the new creator name: \n";
cin>>str1;
arr[B].creator.clear();
arr[B].creator=str1;

}
}
cout<<"\n=====the new book creator has been updated====\n==============================================\n";
}
void edit()
{
string str;
int input5;
cout<<"\n===============MODIFY BOOK===============\n";
cout<<"\nenter book ID need to modify: \n";
cin>>input5;

for(int o=0;o<ArrayCount;o++)
{
if((arr[o].BookId)==input5)
{
cout<<"enter the new name: \n";
cin>>str;
arr[o].BookName.clear();
arr[o].BookName=str;

}
}
cout<<"\n========the new book name has been updated=======\n================================================";
}
void bookreturn()
{
int r1,i1;
cout<<"\nenter the book ID you want to return: \n";
cin>>i1;
cout<<"enter how many books you want to return: ";
cin>>r1;
for( int z=0;z<ArrayCount;z++)
{
if(arr[z].BookId==i1)
{
arr[z].stock+=r1;
cout<<"\n the procces completed succesfully\n";
}
}
}
void bdelete()
{
int bi2;
cout<<"\n==========DELETE BOOK============\n";
cout<<"enter book ID you want to delete: \n";
cin>>bi2;
for(int f=0;f<ArrayCount;f++)
{
if(bi2==(arr[f].BookId))
{
arr[f].BookId=0;
arr[f].BookName.clear();
arr[f].creator.clear();
arr[f].price=0;
arr[f].stock=0;
}
}
}

void editin()
{
int kk;
cout<<"\n=============MODIFY BOOK===================\n";
cout<<"\nenter your choise:\n[1]modify book name\n[2]modify book price\n[3]modify book creator\n[4]delete a book\n[5]back\n";
cin>>kk;
while(kk!=5)
{
switch(kk)
{
case 1:
edit();
break;
case 2:
editprice();
break;
case 3:
editcreator();
break;
case 4:
bdelete();
break;
default:
cout<<"\ninvaid input\n";
}
cout<<"\n=============MODIFY BOOK===================\n";
cout<<"\nenter your choise:\n[1]modify book name\n[2]modify book price\n[3]modify book creator\n[4]delete a book\n[5]back\n";
cin>>kk;
}
}

void outersearch()
{
int y;
cout<<"\n========search for a book========\n";
cout<<"\n============choose===============\n[1]search by book id\n[2]search by book name\n[3]search by creator name\n[4]back\n";
cin>>y;
while(y!=4)
{
switch(y)
{
case 1:
idsearch();
break;
case 2:
booknamesearch();
break;
case 3:
creatorsearch();
break;
default:
cout<<"invalid input";
}
cout<<"\n========search for a book========\n";
cout<<"\n========choose===================\n[1]search by book id\n[2]search by book name\n[3] search by creator nam\n[4]back\n";
cin>>y;
}
}

int main()
{
cout<<"===library manegmant system===\n";
cout<<"=============choose===========\n[1]add book\n[2]display all books\n[3]search for a book\n[4]sell a book\n[5]return a book\n[6]to modify book\n[7]update stock\n[9]exit\n";

cin>>x;
while(x!=9)
{
switch(x)
{
case 1:
AddBook();
break;
case 2:
           displaybooks();
break;
case 3:
outersearch();
break;
case 4:
sellbook();
break;
case 5:
bookreturn();
break;
case 6:
editin();
break;
case 7:
updatestock();
break;

default:
cout<<"invalid input";
}
cout<<"\n===library manegmant system===\n";
cout<<"=============choose===========\n[1]add book\n[2]display all books\n[3]search for a book\n[4]sell a book\n[5]return a book\n[6]to modify book\n[7]update stock\n[9]exit\n";
cin>>x;
}



}