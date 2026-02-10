#include <stdio.h>
#include <string.h>
#include <ctype.h>
void mainmenu(){
    printf(" _____________________________________________\n");
    printf("|         to login as admin press 1           |\n");
    printf("|        to login as student press 2          |\n");
    printf("|_____________________________________________|\n");
}
void usernamemenu(){
    printf(" _____________________________________________\n");
    printf("|               Enter Username:               |\n");
    printf("|  username must be less that 31 characters   |\n");
    printf("|_____________________________________________|\n");
}
void passwordmenu(){
    printf(" _____________________________________________\n");
    printf("|               Enter Password:               |\n");
    printf("|  Password must be less that 31 characters   |\n");
    printf("|_____________________________________________|\n");
}
void adnewmajmenu(){
    printf(" _____________________________________________\n");
    printf("|                Enter major:                 |\n");
    printf("|  Password must be less that 31 characters   |\n");
    printf("|_____________________________________________|\n");
}
void adminmenu(){
    printf(" _____________________________________________\n");
    printf("|    to create new student profile press 1    |\n");
    printf("|     to create new admin profile press 2     |\n");
    printf("|       to see book request list press 3      |\n");
    printf("|       to see book history list press 4      |\n");
    printf("|           to add new book press 5           |\n");
    printf("|            to delete book press 6           |\n");
    printf("|         to change book info press 7         |\n");
    printf("|           to see booklist press 8           |\n");
    printf("|             to LOG OUt press 9              |\n");
    printf("|_____________________________________________|\n");
}
void studentmenu(){
    printf(" _____________________________________________\n");
    printf("|         to request new book press 1         |\n");
    printf("|           to see booklist press 2           |\n");
    printf("|    to return your book to library press 3   |\n");
    printf("|             to LOG OUt press 4              |\n");
    printf("|_____________________________________________|\n");
}
void changeinfomenu(){
    printf(" _____________________________________________\n");
    printf("|        to change book's name press 1        |\n");
    printf("|       to change book's author press 2       |\n");
    printf("|        to change book's major press 3       |\n");
    printf("|      to change book's capacity press 4      |\n");
    printf("|_____________________________________________|\n");
}
void booknamechnf(){
    printf(" _____________________________________________\n");
    printf("|          Enter the new book name:           |\n");
    printf("|_____________________________________________|\n");
}    
void bookauthorchnf(){
    printf(" _____________________________________________\n");
    printf("|         Enter the new book author:          |\n");
    printf("|_____________________________________________|\n");
}    
void bookmajorchnf(){
    printf(" _____________________________________________\n");
    printf("|          Enter the new book major:          |\n");
    printf("|_____________________________________________|\n");
}
void booknumberchnf(){
    printf(" _____________________________________________\n");
    printf("|         Enter the new book number:          |\n");
    printf("|_____________________________________________|\n");
    
}
void bookchnf(){
    printf(" _____________________________________________\n");
    printf("|   Enter the book name to change its info:   |\n");
    printf("|_____________________________________________|\n");
    
}
// void bookhistoryf(){
//     printf(" _____________________________________________\n");
//     printf("|   Enter the book name to see its history:   |\n");
//     printf("|_____________________________________________|\n");
    
// }
void bookreq(){
    printf(" _____________________________________________\n");
    printf("|   Enter the book name accept/deny request   |\n");
    printf("|_____________________________________________|\n");
    
}
void userreq(){
    printf(" _____________________________________________\n");
    printf("|  Enter the student name accept/deny request |\n");
    printf("|_____________________________________________|\n");
    
}
void deletebookname(){
    printf(" _____________________________________________\n");
    printf("|        Enter the bookname to delete         |\n");
    printf("|_____________________________________________|\n");
    
}
void newbooknamef(){
    printf(" _____________________________________________\n");
    printf("|        Enter the new bookname to add        |\n");
    printf("|_____________________________________________|\n");
    
}
void newbookauthorf(){
    printf(" _____________________________________________\n");
    printf("|   Enter the new book's author name to add   |\n");
    printf("|_____________________________________________|\n");
    
}
void newbookmajorf(){
    printf(" _____________________________________________\n");
    printf("|      Enter the new book's major to add      |\n");
    printf("|_____________________________________________|\n");
    
}
void newbooknumf(){
    printf(" _____________________________________________\n");
    printf("|      Enter number of the new book to add    |\n");
    printf("|_____________________________________________|\n");
    
}
void acceptordeny(){
    printf(" _____________________________________________\n");
    printf("|        To accept the request press 1        |\n");
    printf("|         To deny the request press 2         |\n");
    printf("|_____________________________________________|\n");
    
}

void bookreqf(){
    printf(" _____________________________________________\n");
    printf("|       Enter the book name to request:       |\n");
    printf("|_____________________________________________|\n");
    
}
struct book{
    char name[30];
    char author[30];
    char major[30];
};
int main(){
    int n;
    mainmenu();
    scanf("%d", &n);
    if (n == 1){
        int flagn = 0;
        do
        {
            FILE *P = fopen("adminlist.txt", "r+");
            char inpt_adminu[31], inpt_adminp[31], mergstr0[61], temp0[61];
            usernamemenu();
            scanf("%s", inpt_adminu);
            passwordmenu();
            scanf("%s", inpt_adminp);
            strcpy(mergstr0 ,inpt_adminu);
            strcat(mergstr0, "/");
            strcat(mergstr0 ,inpt_adminp);

            fgets(temp0, sizeof(temp0), P);  
  
            while (fgets(temp0, sizeof(temp0), P) != NULL) {  
                temp0[strcspn(temp0, "\n")] = '\0';  
                if (strcmp(temp0, mergstr0) == 0){  
                    flagn = 1;  
                    break;  
                }  
            }
            
            if (flagn==0){
                printf("Username or Password is not correct\n");
            }
        } while (flagn == 0);
        int b;
        int flagn1 = 0;
        do
        {
            adminmenu();
            scanf("%d", &b);
            if(b==9){
                flagn1 =1;
                break;
            }
            if (b==1){
                FILE *P1 = fopen("studentlist.txt", "a");
                char newstudu[30], newstudp[31], newstudm[31], mergstrb1[61];
                usernamemenu();
                scanf("%s", newstudu);
                passwordmenu();
                scanf("%s", newstudp);
                adnewmajmenu();
                scanf("%s", newstudm);
                strcpy(mergstrb1 ,newstudu);
                strcat(mergstrb1, "/");
                strcat(mergstrb1 , newstudp);
                strcat(mergstrb1, "|");
                strcat(mergstrb1 , newstudm);
                strcat(mergstrb1, "[]\n");
                fseek(P1,0,SEEK_END);
                fprintf(P1, "\n");
                fprintf(P1, mergstrb1);
                printf("new student profile has been successfuly created\n");
                fclose(P1);
            }
            if(b==2){
                FILE *P2 = fopen("adminlist.txt", "a");
                char newadminu[30], newadminp[31], mergstrb2[61];
                usernamemenu();
                scanf("%s", newadminu);
                passwordmenu();
                scanf("%s", newadminp);
                strcpy(mergstrb2 ,newadminu);
                strcat(mergstrb2, "/");
                strcat(mergstrb2 , newadminp);
                fseek(P2,0,SEEK_END);
                fprintf(P2, "\n");
                fprintf(P2, mergstrb2);
                fprintf(P2, "\n");
                fclose(P2);
            }
            if(b==3){
                FILE *P3 = fopen("bookreq.txt", "r");
                FILE *P33 = fopen("bookreq2.txt", "w");
                FILE *P31 = fopen("booklist.txt", "r");
                FILE *P34 = fopen("booklist2.txt", "w");
                FILE *P32 = fopen("studentlist.txt", "r");
                FILE *P35 = fopen("studentlist2.txt", "w");
                int e;
                int flagb0 = 0,flagb00 = 0, flagb1 = 0, flagb2 = 0, flagb3=0; 
                char inputbookreq[61],inputuserreq[61], tempb3[61], tempb31[61], tempb32[61];
                while(fgets(tempb3, sizeof(tempb3), P3) != NULL){
                    printf("%s\n", tempb3);
                    printf("**************************\n");
                }
                bookreq();
                int lend;
                scanf("%s", inputbookreq);
                userreq();
                scanf("%s", inputuserreq);
                fseek(P3, 0, SEEK_SET);
                acceptordeny();
                scanf("%d", &lend);
                do{
                    while (fgets(tempb3, sizeof(tempb3), P3)!=NULL)
                    {
                        if(strstr(tempb3, inputbookreq)!= NULL){
                            if(lend == 2 || lend == 1){
                                char *ptrbook = strstr(tempb3, inputuserreq);
                                while(*ptrbook != '/' && *ptrbook != '\n'){
                                    *ptrbook='\0';
                                    ptrbook++;
                                }
                                strcat(tempb3, "\n");
                            }
                            flagb3++;
                        }
                        fprintf(P33, "%s", tempb3);
                        if(lend==1 && flagb3==1)flagb0++;
                        if(lend==2 && flagb3==1)flagb00++;
                    }
                    if(flagb3==0)printf("no book or student with such a name was found\n");
                    if(flagb00 == 1)printf("request has been successfully denied\n");
                    while (fgets(tempb31, sizeof(tempb31), P31)!=NULL)
                    {
                        if(flagb00 == 1 || flagb3==0)break;
                        tempb31[strcspn(tempb31, "\n")] = '\0';
                        if(strstr(tempb31, inputbookreq)!= NULL){
                            if(lend == 1){
                                char *ptrbook1 = strchr(tempb31, '|');
                                ptrbook1++;
                                e = *ptrbook1 -'0';
                                e--;
                                *ptrbook1= e + '0';
                                strcat(tempb31, "\n");
                            }
                            flagb1++;
                        }
                        fprintf(P34, "%s\n", tempb31);
                    }

                    while (fgets(tempb32, sizeof(tempb32), P32)!=NULL)
                    {
                        if(flagb00 == 1 || flagb3==0)break;
                        tempb32[strcspn(tempb32, "\n")] = '\0';
                        if(strstr(tempb32, inputuserreq)!= NULL){
                            if(lend == 1){
                                char *ptrbook1 = strchr(tempb32, '[');
                                ptrbook1++;
                                while(*ptrbook1!='\0'){
                                    *ptrbook1='\0';
                                    ptrbook1++;
                                }
                                strcat(tempb32, inputbookreq);
                                strcat(tempb32, "]");
                            }
                            flagb2++;
                        }
                        fprintf(P35, "%s\n", tempb32);
                    }
                    fclose(P3);
                    fclose(P31);
                    fclose(P32);
                    fclose(P33);
                    fclose(P34);
                    fclose(P35);
                    P3 = fopen("bookreq.txt", "w");
                    P33 = fopen("bookreq2.txt", "r");
                    P31 = fopen("booklist.txt", "w");
                    P34 = fopen("booklist2.txt", "r");
                    P32 = fopen("studentlist.txt", "w");
                    P35 = fopen("studentlist2.txt", "r");
                    while (fgets(tempb3, sizeof(tempb3), P33) != NULL) {  
                        fprintf(P3, "%s", tempb3);  
                    }
                    while (fgets(tempb31, sizeof(tempb31), P34) != NULL) {  
                        fprintf(P31, "%s", tempb31);  
                    }
                    while (fgets(tempb32, sizeof(tempb32), P35) != NULL) {  
                        fprintf(P32, "%s", tempb32);  
                    }
                    fclose(P3);
                    fclose(P31);
                    fclose(P32);
                    fclose(P33);
                    fclose(P34);
                    fclose(P35);
                    if(flagb0==1 && flagb1 == 1 && flagb2 == 1) printf("request has been successfully accepted\n");
                }while(flagb3==0);
            }
            if(b==4){
                FILE *P4 = fopen("bookhistory.txt", "r");
                char mergstrb4[61], tempb41[61],tempb43[61] ,tempb42[61], nameinp[30];
                int flagP4=0;
                while(fgets(tempb41, sizeof(tempb41), P4)!= NULL){
                    printf("%s\n", tempb41);
                }
                fclose(P4);
            }
            if(b==5){
                char newbookname[31], newbookauthor[31], newbookmajor[31], newbookavailablenum[31], mergstrb5[300], mergstrb51[300], mergstrb52[300];
                FILE *P5 = fopen("booklist.txt", "a");
                FILE *P51 = fopen("bookhistory.txt", "a");
                FILE *P52 = fopen("bookreq.txt", "a");
                newbooknamef();
                scanf("%s", newbookname);
                newbookauthorf();
                scanf("%s", newbookauthor);
                newbookmajorf();
                scanf("%s", newbookmajor);
                newbooknumf();
                scanf("%s", newbookavailablenum);
                strcpy(mergstrb5, "\n");
                strcat(mergstrb5, newbookname);
                strcat(mergstrb5, "/");
                strcat(mergstrb5, newbookauthor);
                strcat(mergstrb5, "/");
                strcat(mergstrb5, newbookmajor);
                strcat(mergstrb5, "|");
                strcat(mergstrb5, newbookavailablenum);
                strcpy(mergstrb51,newbookname );
                strcat(mergstrb51,"/|" );
                strcpy(mergstrb52,newbookname );
                strcat(mergstrb52,"/" );

                fseek(P5, 0, SEEK_END);
                fseek(P51, 0, SEEK_END);
                fseek(P52, 0, SEEK_END);
                fprintf(P5, "%s", mergstrb5);
                fprintf(P51, "%s", mergstrb51);
                fprintf(P52, "%s", mergstrb52);
                printf("The newbook has been successfully added\n");
                fclose(P5);
                fclose(P51);
                fclose(P52);
            }
            if(b==6){
                FILE *P6 = fopen("booklist.txt", "r");  
                FILE *P62 = fopen("booklist2.txt", "w");    
                FILE *P61 = fopen("bookhistory.txt", "r");  
                FILE *P63 = fopen("bookhistory2.txt", "w");    
                FILE *P64 = fopen("bookreq.txt", "r");  
                FILE *P65 = fopen("bookreq2.txt", "w");    
                deletebookname();
                char inp[60], tempb61[200], tempb62[200], tempb63[200];    
                scanf("%s", inp);  

                while (fgets(tempb61, sizeof(tempb61), P6) != NULL) {  
                    if (strstr(tempb61, inp) != NULL) {  
                        continue;  
                    }  
                    fprintf(P62, "%s", tempb61);  
                }  
                while (fgets(tempb62, sizeof(tempb62), P61) != NULL) {  
                    if (strstr(tempb62, inp) != NULL) {  
                        continue;  
                    }  
                    fprintf(P63, "%s", tempb62);  
                }  
                while (fgets(tempb63, sizeof(tempb63), P64) != NULL) {  
                    if (strstr(tempb63, inp) != NULL) {  
                        continue;  
                    }  
                    fprintf(P65, "%s", tempb63);  
                }  

                fclose(P62);  
                fclose(P6);  
                fclose(P63);  
                fclose(P64);  
                fclose(P65);  
                fclose(P61);  
                P62 = fopen("booklist2.txt", "r");  
                P6 = fopen("booklist.txt", "w");  
                P61 = fopen("bookhistory.txt", "w");  
                P63 = fopen("bookhistory2.txt", "r");    
                P64 = fopen("bookreq.txt", "w");  
                P65 = fopen("bookreq2.txt", "r");  
                while (fgets(tempb61, sizeof(tempb61), P62) != NULL) {  
                    fprintf(P6, "%s", tempb61);  
                }
                while (fgets(tempb62, sizeof(tempb62), P63) != NULL) {  
                    fprintf(P61, "%s", tempb62);  
                }
                while (fgets(tempb61, sizeof(tempb61), P65) != NULL) {  
                    fprintf(P64, "%s", tempb63);  
                }
                printf("The book has been successfully deleted\n");
                fclose(P62);  
                fclose(P6);       
                fclose(P63);  
                fclose(P64);  
                fclose(P65);  
                fclose(P61); 
            }
            if (b==7){
                FILE *P7 = fopen("booklist.txt", "r");
                FILE *P71 = fopen("booklist2.txt", "w");
                char chinp[31], tempb7[300], tempb71[300],tempb72[300], newname[31], newauthor[31], newmajor[31], newnumbere[31];
                int r, flagb7=0;
                bookchnf();
                scanf("%s", chinp);
                while (fgets(tempb7, sizeof(tempb7), P7) != NULL) {  
                    if (strstr(tempb7, chinp) != NULL) {  
                        changeinfomenu();
                        scanf("%d", &r);
                        if (r==1){
                            booknamechnf();
                            scanf("%s", newname);
                            char *ptr1 = strchr(tempb7, '/');
                            strcpy(tempb71, newname);
                            strcat(tempb71, ptr1);
                            strcpy(tempb7, tempb71);
                        }
                        if (r==2){
                            char *ptr1 = strrchr(tempb7, '/');
                            bookauthorchnf();
                            scanf("%s", newauthor);
                            int i = 0;
                            while (tempb7[i]!='/')
                            {
                                tempb71[i]=tempb7[i];
                                i++;
                            }
                            tempb71[i]=tempb7[i];
                            strcat(tempb71, newauthor);
                            strcat(tempb71, ptr1);
                            strcpy(tempb7, tempb71);                          
                        }
                        if (r==3){
                            char *ptr1 = strrchr(tempb7, '/');
                            char *ptr3 = strchr(tempb7, '|');
                            bookmajorchnf();
                            scanf("%s", newmajor);
                            char *ptr2 = &tempb7[0];
                            int i = 0;
                            while(ptr2 != ptr1){
                                tempb71[i]=*ptr2;
                                ptr2++;
                                i++;
                            }
                            strcat(tempb71, "/");
                            strcat(tempb71, newmajor);
                            strcat(tempb71, ptr3);
                            strcpy(tempb7, tempb71);
                        }
                        if (r==4){
                            char *ptr1 = strchr(tempb7, '|');
                            booknumberchnf();
                            scanf("%s", newnumbere);
                            char *ptr2 = &tempb7[0];
                            int i = 0;
                            while(ptr2 != ptr1){
                                tempb71[i]=*ptr2;
                                ptr2++;
                                i++;
                            }
                            strcat(tempb71, "|");
                            strcat(tempb71, newnumbere);
                            strcat(tempb71, "\n");
                            strcpy(tempb7, tempb71);
                        }
                        flagb7++;
                    }  
                    fprintf(P71, "%s", tempb7);
                }
                if(flagb7==0)printf("No book with such a name was found\n");
                fclose(P7);
                fclose(P71);
                P71 = fopen("booklist2.txt", "r");  
                P7 = fopen("booklist.txt", "w");  
                while (fgets(tempb72, sizeof(tempb72), P71) != NULL) {  
                    fprintf(P7, "%s", tempb72);  
                }
                if(flagb7==1)printf("changes have been successfully made\n");
                fclose(P71);  
                fclose(P7);
            }
            if(b==8){
                FILE *P8 = fopen("booklist.txt", "r");
                char tempb8[150];
                while (fgets(tempb8, sizeof(tempb8), P8)){ 
                    printf("%s", tempb8);
                    printf("******************************\n");  
                }
                printf("\n");
                fclose(P8);
            }
        } while (flagn1==0);        
    }
    if (n==2){
        int flagn2=0;
        char inpt_stuu[31], inpt_stup[31];
        int countermain;
        do
        {
            countermain=0;
            FILE *Ps = fopen("studentlist.txt", "r");
            char mergstr[61], temp[61];
            usernamemenu();
            scanf("%s", inpt_stuu);
            passwordmenu();
            scanf("%s", inpt_stup);
            strcpy(mergstr ,inpt_stuu);
            strcat(mergstr, "/");
            strcat(mergstr ,inpt_stup);
            fgets(temp, sizeof(temp), Ps);
            while (fgets(temp, sizeof(temp), Ps) != NULL){  
                char *s = strrchr(temp, '|');
                while (*s!='\n')
                {
                    *s='\0';
                    s++;
                }
                *s='\0';
                if (strcmp(temp, mergstr) == 0){

                    flagn2 = 1;  
                    break;  
                }  
            }
            if (flagn2!=1){
                printf("Username or Password is not correct\n");
            }
            fclose(Ps);
        } while (flagn2 == 0);
        int c = 0;
        int flagn20 = 0;
        do
        {
            studentmenu();
            scanf("%d", &c);
            if (c==4){
                flagn20=1;
                break;
            }
            if (c==1){
                int flagc1 = 0, flagmajor = 0 ;
                FILE *Ps1 = fopen("booklist.txt", "r"); 
                FILE *Ps2 = fopen("bookreq.txt", "a"); 
                FILE *Ps3 = fopen("studentlist.txt", "r"); 
                do
                {
                    char inp[10],tempc[150], tempc1[150], tempmj1[150];
                    bookreqf();
                    scanf("%s", inp);
                    fseek(Ps1, 0, SEEK_SET);
                    fseek(Ps2, 0, SEEK_SET);
                    fseek(Ps3, 0, SEEK_SET);
                    int flaginp = 0, counter1=0;
                    fgets(tempc, sizeof(tempc), Ps1); 
                    //checks if the book is in the library or not  
                    while(fgets(tempc, sizeof(tempc), Ps1)!= NULL){
                        char *ptrc = strchr(tempc, '/');
                        char *ptrc2 = strchr(tempc, '\n');
                        while(ptrc != ptrc2){
                            *ptrc='\0';
                            ptrc++;
                        }
                        
                        if (strcmp(tempc, inp)==0)
                        {
                            flagc1 = 1;
                            break;
                        }
                        counter1++;
                    }
                    if (flagc1 == 0)printf("No book with such a name has found\n");
                    //gets the sudent major
                    fgets(tempc1, sizeof(tempc1), Ps3);
                    char *stumaj;
                    while(fgets(tempc1, sizeof(tempc1), Ps3)!= NULL){
                        if (strstr(tempc1, inpt_stuu)!=NULL)
                        {
                            tempc1[strcspn(tempc1, "\n")] = '\0';
                            stumaj = strrchr(tempc1, '|');
                            stumaj++;
                            break;    
                        }
                    }
                    //gets book major and compares with student major
                    int counter2=0;
                    fseek(Ps1, 0, SEEK_SET);
                    fgets(tempmj1, sizeof(tempmj1), Ps1);   
                    while(fgets(tempmj1, sizeof(tempmj1), Ps1)!= NULL){
                                                   
                        char *ptrc3 = strrchr(tempmj1, '/');
                        char tempmj[31];
                        ptrc3++;
                        char *ptrc4 = strrchr(tempmj1, '|');
                        int i = 0;
                        while(ptrc3 != ptrc4){
                            tempmj[i]=*ptrc3;
                            i++;
                            ptrc3++;
                        }
                        tempmj[i]='\0';

                        if ((strcmp(tempmj, stumaj)==0 || strcmp(tempmj, "public") == 0) && (counter1 == counter2) && flagc1 == 1){
                            fseek(Ps2, 0, SEEK_END);
                            fprintf(Ps2, "\n");
                            strcat(inp, "/");
                            strcat(inp, inpt_stuu);
                            fprintf(Ps2, "%s", inp);
                            printf("Book has been successfully requested\n");
                            flagmajor = 1;
                            break;
                        }
                        if(counter1==counter2)break;
                        counter2++;
                    }
                    if (flagmajor == 0 && flagc1 == 1) printf("You cannot request for irrelent books to your major!\n");
                } while (flagc1 == 0 && flagmajor == 0);

                fclose(Ps1);
                fclose(Ps2);
                fclose(Ps3);
            }
            if (c==2){
                FILE *Ps2 = fopen("booklist.txt", "r");
                char tempc2[150];
                while (fgets(tempc2, sizeof(tempc2), Ps2)){ 
                    printf("%s", tempc2);
                    printf("******************************\n");  
                }
                printf("\n");
                fclose(Ps2);
            }
            if(c==3){
                FILE *Ps3 = fopen("booklist.txt", "r");
                FILE *Ps31 = fopen("studentlist.txt", "r");
                FILE *Ps32 = fopen("booklist2.txt", "w");
                FILE *Ps33 = fopen("studentlist2.txt", "w");
                FILE *Ps34 = fopen("bookhistory.txt", "r");
                FILE *Ps35 = fopen("bookhistory2.txt", "w");
                
                char tempc3[200], tempc31[61], tempc32[61], tempc33[61],tempc34[61], mergstrc3[200], mergstrc31[200];
                int varrr;
                while (fgets(tempc3, sizeof(tempc3), Ps31)!= NULL)
                {
                    if(strstr(tempc3, inpt_stuu)!=NULL){
                        char *ptrc3 = strchr(tempc3, '[');
                        ptrc3++;
                        strcpy(tempc32, ptrc3);
                        while (*ptrc3 != ']')
                        {
                            *ptrc3 = '\0';
                            ptrc3++;
                        }
                        strcat(tempc3, "]\n");
                    }
                    fprintf(Ps33, "%s", tempc3);
                }
                char *ptrc33 = strchr(tempc32, ']');
                *ptrc33='\0';
                while (fgets(tempc31, sizeof(tempc31), Ps3)!=NULL)
                {
                    if(strstr(tempc31, tempc32)!=NULL){
                        char *ptrc32 = strchr(tempc31, '|');
                        ptrc32++;
                        varrr = *ptrc32 -'0';
                        varrr++;
                        *ptrc32= varrr +'0';
                    }
                    fprintf(Ps32, "%s", tempc31);
                }
                while (fgets(tempc33, sizeof(tempc33), Ps34)!=NULL)
                {
                    if(strstr(tempc33, tempc32)!=NULL){
                        char *ptrc34 = strchr(tempc33, '/');
                        strcpy(mergstrc3, tempc32);
                        strcat(mergstrc3, "/");
                        strcat(mergstrc3, inpt_stuu);
                        strcat(mergstrc3, ptrc34);
                        strcpy(tempc33, mergstrc3);
                    }
                    fprintf(Ps35, "%s", tempc33);
                }
                fclose(Ps3);
                fclose(Ps31);
                fclose(Ps32);
                fclose(Ps33);
                fclose(Ps34);
                fclose(Ps35);
                Ps3 = fopen("booklist.txt", "w");
                Ps31 = fopen("studentlist.txt", "w");
                Ps32 = fopen("booklist2.txt", "r");
                Ps33 = fopen("studentlist2.txt", "r");
                Ps34 = fopen("bookhistory.txt", "w");
                Ps35 = fopen("bookhistory2.txt", "r");
                while (fgets(tempc3, sizeof(tempc3), Ps32) != NULL) {  
                    fprintf(Ps3, "%s", tempc3);  
                }
                while (fgets(tempc31, sizeof(tempc31), Ps33) != NULL) {  
                    fprintf(Ps31, "%s", tempc31);  
                }
                while (fgets(tempc33, sizeof(tempc33), Ps35) != NULL) {  
                    fprintf(Ps34, "%s", tempc33);  
                }
                fclose(Ps3);
                fclose(Ps31);
                fclose(Ps32);
                fclose(Ps33);
                fclose(Ps34);
                fclose(Ps35);
                printf("book has been successfully returned\n");
            }
        } while (flagn20 == 0);
        
    }
    return 0;    
}