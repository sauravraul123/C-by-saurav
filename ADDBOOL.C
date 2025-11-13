#define size 100
int BK = 0;

struct Book{
	int id;
	char title[50];
	char author[50];
	int quantity;
	float price;
	int active;
	int issue;
	int tempminus;
	int tempadd;
}book[size] , b ,temp;

void options();

void addbook();

void searchbook()
{		
		int i , choice , id ,found=0;
		char title[50];
		clrscr();
		printf("\nPlease input your option to define your search detail's\n");
		printf("\n1. Search By ID\n");
		printf("\n2. Search By Title\n");
		printf("\n3. Return To Main Page\n");
		printf("\nINPUT:_");
		scanf("%d",&choice);

		switch(choice)
		{

		case 1 :printf("\nINPUT by the ID:_");
				scanf("%d",&id);
				printf("\n===== SEARCH RESULT'S =====\n");
				printf("\nId\tTitle\t\tAuthor\t\tQuantity\tPrice\n");
				for(i=0;i<BK;i++)
				{
					if(book[i].id == id && book[i].active == 1 )
					{
						found=1;
					printf("\n%d\t%s\t\t%s\t\t%d\t\t%.2f\n",book[i].id,book[i].title,book[i].author,book[i].quantity,book[i].price);
					}
				}
				if(found != 1)
				{
					printf("\n SORRY!! , We can't find the detail\n");
				}
				else{
				printf("\n all the founded detail's are PRINTED\n");
				}
				break;
				
		case 2 :printf("\nINPUT by the TITLE:_");
				scanf("%s", title);
				printf("\n===== SEARCH RESULT'S =====\n");
				printf("\nId\tTitle\t\tAuthor\t\tQuantity\tPrice\n");
				for(i=0;i<BK;i++)
				{
					if(strcmp(book[i].title , title)==0 && book[i].active == 1 )
					{
						found = 1;
					printf("\n%d\t%s\t\t%s\t\t%d\t\t%.2f\n",book[i].id,book[i].title,book[i].author,book[i].quantity,book[i].price);
					}	
				}
				if(found != 1)
				{
					printf("\n SORRY!! , We can't find the detail\n");
				}
				else{
				printf("\n all the founded detail's are PRINTED\n");
				}
				printf("\n all the founded detail's are PRINTED\n");
				break;
				
		case 3 :  printf("Retuning to Main option page..");
					  delay(500);
					 printf(".");
					 delay(500);
					 printf(".");
					  delay(500);
					 printf(".");
					  delay(500);
					 printf(".");
					 delay(1000);
					 clrscr();
					 options();
					 break;
		}

}

int antiduplicat(int id)
{
	int i;
	for(i=0;i<BK;i++)
	{	
		if(book[i].id == id)
		{
			return i;
		}
	}
	return -1;
}

void issuebook()
{		
	int i,found=0,id;
	
	printf("\nINPUT by the ID(For Issue):_");
	scanf("%d",&id);
	printf("\n===== ONE BOOK IS ISSUED =====\n");
	printf("\nId\tTitle\t\tAuthor\t\tQuantity\tPrice\n");
	for(i=0;i<BK;i++)
		{
			if(book[i].id == id && book[i].active == 1)
				{	
					found =1;
					book[i].issue = 1;
					printf("\n%d\t%s\t\t%s\t\t%d\t\t%.2f\t\n",book[i].id,book[i].title,book[i].author,book[i].tempminus,book[i].price);
				}
		}
		if(found != 1)
				{
					printf("\n SORRY!! , NO BOOK EXIST\n");
				}
				else{
				printf("\n all the ISSUED detail's are PRINTED\n");
				}
	
}
void returnbook()
{		
	int i,found=0,id;
	
	printf("\nINPUT by the ID(For Issue):_");
	scanf("%d",&id);
	printf("\n===== ONE BOOK IS ISSUED =====\n");
	printf("\nId\tTitle\t\tAuthor\t\tQuantity\tPrice\n");
	for(i=0;i<BK;i++)
		{
			if(book[i].id == id && book[i].active == 1)
				{	
					found =1;
					book[i].issue = 0;
					printf("\n%d\t%s\t\t%s\t\t%d\t\t%.2f\t\n",book[i].id,book[i].title,book[i].author,book[i].tempadd,book[i].price);
				}
		}
		if(found != 1)
				{
					printf("\n SORRY!! , NO BOOK EXIST\n");
				}
				else{
				printf("\n all the ISSUED detail's are PRINTED\n");
				}
	
}

void deletebook()
{	
	int i,found=0,id;
	char sure[50];
	clrscr();
	printf("\nINPUT by the ID(to Delete):_");
				scanf("%d",&id);
				printf("\n===== PERMISSION REQUIRED =====\n");
				printf("\nId\tTitle\t\tAuthor\t\tQuantity\tPrice\n");
				for(i=0;i<BK;i++)
				{
					if(book[i].id == id )
					{
					found=1;
					
					printf("\n%d\t%s\t\t%s\t\t%d\t\t%.2f\n",book[i].id,book[i].title,book[i].author,book[i].quantity,book[i].price);
				
					}
				}
				for(i=0;i<BK;i++)
				{
					if(book[i].id == id && book[i].active==1)
					{
						printf("\nAre you sure want to delete this book YES/NO :- ");
						scanf("%s",sure);
						if(strcmp(sure,"YES")==0)
						{
							book[i].active = 0;
							printf("\nOn user permission The book with ID:%d has been Succesfully DELETED ",book[i].id);
						}
						else
						{
							printf("\nOn user permission The book with ID:%d has been REJECTED FOR DELETETION",book[i].id);
						}
					}
				}
				if(found != 1)
				{
					printf("\n SORRY!! , We can't find the detail\n");
				}
}
void addBook()
{
	
	
	if(BK >= size)
	{
		printf("No more Book can be added further");
		return;
	}
	printf("\nEnter Id: ");
	scanf("%d",&b.id);
	
	if (antiduplicat(b.id) != -1)
	{
		printf("\nBook with Id : %d  Alerady exist",b.id);
		return;
	}


	printf("Enter Title: ");
	scanf("%s", b.title);

	printf("Enter Author: ");
	scanf("%s", b.author);

	printf("Enter Quantity: ");
	scanf("%d",&b.quantity);
	 if(b.issue == 1)
	 {
		
		 b.tempminus=b.quantity - 1; 
	 }
	 else
	 {
		 b.tempadd= b.quantity + 1;
	 }

	b.active = 1;

	printf("Enter Price(.in rupees): ");
	scanf("%f",&b.price);
	
	book[BK] = b;
	printf("\n>>>The Book Has been sucessfully Added\n");
	BK++;
	delay(500);
	clrscr();
}

void displayBook()
{
	int i,j,choice;
	if(BK == 0)
	{
		printf("\nNo Book exist at this data\n");
		return;
	}
		clrscr();
		printf("\nPlease input your option to define your detail's\n");
		printf("\n1. Sort By ID\n");
		printf("\n2. Sort By Title\n");
		printf("\n3. Return To Main Page\n");
		printf("\nINPUT:_");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1 : for (i = 0; i < BK - 1; i++)
						{
							for (j = i + 1; j < BK; j++)
						{
								if (book[i].id > book[j].id)
									{
										temp = book[i];
										book[i] = book[j];
										book[j] = temp;
									}
						}
						}	
							if(book[i].active == 1)
							{
								printf("\n===== DISPLAYING BOOK LIST =====\n");
								printf("\nId\tTitle\t\tAuthor\t\tQuantity\tPrice\n");
							}

							for(i=0;i<BK;i++)
						{
							if(book[i].active == 1)
						{		
								printf("\n%d\t%s\t\t%s\t\t%d\t\t%.2f\n",book[i].id,book[i].title,book[i].author,book[i].quantity,book[i].price);
						}
						}
								printf("\n>>>The Detail of Books Has been sucessfully displayed\n");
								break;
			case 2 : for (i = 0; i < BK - 1; i++)
						{
							for (j = i + 1; j < BK; j++)
						{
								if(strcmp (book[i].title,book[j].title) > 0)
									{
										strcpy(temp , book[i]);
										strcpy(book[i] , book[j]);
										strcpy(book[j] , temp);
									}
						}
						}
							printf("\n===== DISPLAYING BOOK LIST =====\n");
							printf("\nId\tTitle\t\tAuthor\t\tQuantity\tPrice\n");

							for(i=0;i<BK;i++)
						{
							if(book[i].active == 1)
						{	
								printf("\n%d\t%s\t\t%s\t\t%d\t\t%.2f\n",book[i].id,book[i].title,book[i].author,book[i].quantity,book[i].price);
						}
						}
								printf("\n>>>The Detail of Books Has been sucessfully displayed\n");
								break;
			case 3 :  printf("Retuning to Main option page..");
					  delay(500);
					 printf(".");
					 delay(500);
					 printf(".");
					  delay(500);
					 printf(".");
					  delay(500);
					 printf(".");
					 delay(1000);
					 clrscr();
					 options();
					 break;
		}
	
	
}

void options()
{
	int choice ,isrunning = 1 , id ;
	clrscr();
	while(isrunning)
	{
		printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
		delay(500);
		printf("\n1. Add Book");
		delay(500);
		printf("\n2. Display All Books (with Sorting)");
		delay(500);
		printf("\n3. Search Book");
		delay(500);
		printf("\n4. Issue Book");
		delay(500);
		printf("\n5. Return Book");
		delay(500);
		printf("\n6. Delete Book (Logical)");
		delay(500);
		printf("\n7. Exit\n");
		printf("\nEnter your choice: _");
		scanf("%d",&choice);

		switch(choice)
		{
			case 1 : addBook();
					 break;
			case 2 : displayBook();
					 break;
			case 3 : searchbook();
					 break;
			case 4 : issuebook();
					 break;
			case 5 : returnbook();
					 break;
			case 6 : deletebook();
					 break;
			case 7 : isrunning = 0;
					 printf("Exiting");
					 delay(500);
					 printf(".");
					 delay(500);
					 printf(".");
					  delay(500);
					 printf(".");
					  delay(500);
					 printf(".");
					 delay(1000);
					 printf("\nPress ENTER to successfully exit:_");
					 break;
			default: printf("Invalid choice. Try again.\n");
			
		}
	}
}

void main()
{
	int i;
	int sucess = 0;
	char userN[50];
	int pw;
	clrscr();
	printf("\n===== AUTHENTICATION REQUIRED =====\n");
	printf("Please enter your Credential below for Authentication\n");

	for(i=0;i<3;i++)
		{	printf("\nUsername:-");  
			scanf("%s",&userN);
			printf("\nPassword:-");
			scanf("%d",&pw);

				if(strcmp(userN,"GHOST")==0 && pw == 123 )
				{
					sucess = 1;
					printf("\nPasword and uid matched\n");
					break;
				}
				else
				{
					printf("\nIncorect Credential!!,try again");
				}


		}
		if(sucess == 0){
			printf("\nno more attempt left please exit and retry again later");
		}else
		{
			printf("\nYou have successfully logged in.\n");
			printf("\n Entering.");
			delay(500);
			printf(".");
    		delay(500);
			printf(".");
			delay(500);
			printf(".");
			delay(500);
			printf(".");
			delay(500);
			clrscr();
			options();
		}
	getch();

}