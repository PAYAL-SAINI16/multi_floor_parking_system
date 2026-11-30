# include<stdio.h>
# include<string.h>

# define MAX 20
# define SIZE 20

int parking[MAX][MAX][MAX];
char vehicle[MAX][MAX][MAX][SIZE];

int floors,rows,columns;

//INITIALIZE PARKING

void initializeParking()
{
    int i,j,k;
    for(i = 0; i < floors; i++)
{
    for(j = 0; j < rows; j++)
    {
        for(k = 0; k < columns; k++)
        {
            parking[i][j][k] = 0;
           // strcpy(vehicle[i][j][k], "");
        }
    }
}
}

//DISPLAY PARKING

void displayParking()
{
    int i, j, k;

printf("\n========== PARKING STATUS ==========\n");

for(i = 0; i < floors; i++)
{
    printf("\nFLOOR %d\n", i + 1);

    for(j = 0; j < rows; j++)
    {
        for(k = 0; k < columns; k++)
        {
            if(parking[i][j][k] == 0)
                printf("[ EMPTY ] ");
            else
                printf("[ BOOKED ] ");
        }

        printf("\n");
    }
}

}

//Park Vehicle
void parkVehicle()
{
    int f,r,c;
    printf("\n ENTER FLOOR (1-%d):",floors);
    scanf("%d",&f);
    printf("\n ENTER ROW (1-%d):",rows);
    scanf("%d",&r);
    printf("\n ENTER COLUMN (1-%d):",columns);
    scanf("%d",&c);

    if(f<1||f>floors||r<1||r>rows||c<1||c>columns)
    {
        printf("INVALID PARKING LOCATION !");
        return 0;
    }
    
    if(parking[f-1][r-1][c-1]==0)
{
    printf("ENTER VEHICLE NUMBER:");
    scanf("%19s", vehicle[f-1][r-1][c-1]);

     parking[f-1][r-1][c-1] = 1;

    printf("\nVehicle Parked Successfully!\n");
}
else{
    printf("\nParking Slot Already Occupied!\n");
}
}

//REMOVE VEHICLE

void removeVehicle()
{
    int f,r,c;

    printf("\n ENTER FLOOR : ");
    scanf("%d",&f);
    printf("\n ENTER ROW : ");
    scanf("%d",&r);
    printf("\n ENTER COLUMN : ");
    scanf("%d",&c);

    if(f<1||f>floors||r<1||r>rows||c<1||c>columns)
    {
        printf("\nInvalid Location!\n");
        return;
    }

    if(parking[f-1][r-1][c-1]==1)
    {
        parking[f-1][r-1][c-1]=0;

        printf("\nVEHICLE IS REMOVED SUCCESSFULLY!!");
    }
    else{
        printf("\nSlot Is Already Empty!\n");
    }
}

//SEARCH VEHICLE

void searchVehicle()
{
    char number[SIZE];
int i, j, k, found = 0;
printf("\nEnter Vehicle Number: ");
scanf("%19s", number);

for(i = 0; i < floors; i++)
{
    for(j = 0; j < rows; j++)
    {
        for(k = 0; k < columns; k++)
        {
            if(strcmp(vehicle[i][j][k], number) == 0 &&
               parking[i][j][k] == 1)
            {
                printf("\nVehicle Found!\n");
                printf("Floor: %d\n", i + 1);
                printf("Row: %d\n", j + 1);
                printf("Slot: %d\n", k + 1);

                found = 1;
            }
        }
    }
}

if(found == 0)
    printf("\nVehicle Not Found!\n");
}

//Available Parking Slots

void availableSlots()
{
    int i,j,k,count=0;
    for(i = 0; i < floors; i++)
{
    for(j = 0; j < rows; j++)
    {
        for(k = 0; k < columns; k++)
        {
            if(parking[i][j][k]==0)
            count++;
        }
    }
}
printf("\nTOTAL PARKING SLOTS :%d\n",floors*rows*columns);
printf("\nAVAILABLE SLOTS :%d\n",count);
printf("OCCUPIED SLOTS:%d\n",floors*rows*columns-count);

}

//Address Calculation

void addressCalculation()
{
  int i,j,k;
  int base=1000;
  int size=sizeof(int);
  printf("\nEnter Floor Index (0-%d): ", floors - 1);
scanf("%d", &i);

printf("Enter Row Index (0-%d): ", rows - 1);
scanf("%d", &j);

printf("Enter Column Index (0-%d): ", columns - 1);
scanf("%d", &k);

if(i < 0 || i >= floors ||
   j < 0 || j >= rows ||
   k < 0 || k >= columns)
{
    printf("\nInvalid Index!\n");
    return;
}

int rowMajor=base + size*(i*rows*columns+j*columns+k);

int columnMajor=base + size*(k*floors*rows+j*floors+i);

printf("\n BASE ADDRESS : %d",base);
printf("\n ROW MAJOR ADDRESS :%d",rowMajor);
printf("\n COLUMN MAJOR ADDRESS :%d",columnMajor);

}

int main()
{
   

    int choice;

printf("====================================\n");
printf(" MULTI-FLOOR PARKING MANAGEMENT SYSTEM\n");
printf("====================================\n");

printf("\nEnter Number of Floors (1-20): ");
scanf("%d", &floors);

printf("Enter Number of Rows (1-20): ");
scanf("%d", &rows);

printf("Enter Number of Columns (1-20): ");
scanf("%d", &columns);

if(floors < 1 || floors > MAX ||
   rows < 1 || rows > MAX ||
   columns < 1 || columns > MAX)
{
    printf("\nInvalid Dimensions!\n");
    return 0;
}

initializeParking();

do
{
    printf("\n\n========== MAIN MENU ==========\n");

    printf("1. Display Parking\n");
    printf("2. Park Vehicle\n");
    printf("3. Remove Vehicle\n");
    printf("4. Search Vehicle\n");
    printf("5. Available Parking Slots\n");
    printf("6. Address Calculation\n");
    printf("7. Exit\n");

    printf("\nEnter Your Choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            displayParking();
            break;

         case 2:
             parkVehicle();
             break;

         case 3:
             removeVehicle();
             break;

         case 4:
             searchVehicle();
             break;

         case 5:
             availableSlots();
             break;

         case 6:
             addressCalculation();
             break;

         case 7:
             printf("\nThank You For Using Parking System!\n");
             break;

        default:
            printf("\nInvalid Choice! Try Again.\n");
    }

} while(choice != 7);


    return 0;
}