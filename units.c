#include<stdio.h>
int getChoice();
int main(void)
{
    int ichoice, ochoice   ;
    double num;
    printf("Which unit you want to convert from?\n");
    ichoice = getChoice();
    switch(ichoice)
    {
        case 1: /*kilo*/
        printf("Enter value in kilo: \n");
        scanf("%lf", &num);
         printf("which unit you want to convert in?: \n");
         ochoice = getChoice();
         switch(ochoice)
           {
                case 1 : printf("kilo = %lf\n", num);
                        break;
                 case 2: printf("hecto = %lf\n", num * 10);
                        break;
                 case 3: printf("deca = %lf", num * 100);
                        break;
                 case 4: printf("meter = %lf", num * 1000);
                        break;
                 case 5: printf("deci = %lf", num * 10000);
                        break;
                 case 6: printf("centi = %lf", num * 100000);
                        break;
                 case 7: printf("mili = %lf", num * 1000000);
                        break;
             }
             case 2: /*hecto*/
              printf("Enter value in hecto: \n");
              scanf("%lf", &num);
              printf("which unit you want to convert in?: \n");
              ochoice = getChoice();
              switch(ochoice)

               {
                case 1 : printf("kilo = %lf\n", num / 10);
                        break;
                 case 2: printf("hecto = %lf\n", num);
                        break;
                 case 3: printf("deca = %lf", num * 10);
                        break;
                 case 4: printf("meter = %lf", num * 100);
                        break;
                 case 5: printf("deci = %lf", num * 1000);
                        break;
                 case 6: printf("centi = %lf", num * 10000);
                        break;
                 case 7: printf("mili = %lf", num * 100000);
                        break;
                }
                  case 3: /*deca*/
              printf("Enter value in deca: \n");
              scanf("%lf", &num);
              printf("which unit you want to convert in?: \n");
              ochoice = getChoice();
              switch(ochoice)
              {
                case 1 : printf("kilo = %lf\n", num / 100);
                        break;
                 case 2: printf("hecto = %lf\n", num / 10);
                        break;
                 case 3: printf("deca = %lf", num );
                        break;
                 case 4: printf("meter = %lf", num * 10);
                        break;
                 case 5: printf("deci = %lf", num * 100);
                        break;
                 case 6: printf("centi = %lf", num * 1000);
                        break;
                 case 7: printf("mili = %lf", num * 10000);
                        break;
             }
             case 4: /*meter*/
               printf("Enter value in meter : \n");
              scanf("%lf", &num);
              printf("which unit you want to convert in?: \n");
              ochoice = getChoice();
              switch(ochoice)
              {
                case 1 : printf("kilo = %lf\n", num / 1000);
                        break;
                 case 2: printf("hecto = %lf\n", num / 100);
                        break;
                 case 3: printf("deca = %lf", num / 10 );
                        break;
                 case 4: printf("meter = %lf", num );
                        break;
                 case 5: printf("deci = %lf", num * 10);
                        break;
                 case 6: printf("centi = %lf", num * 100);
                        break;
                 case 7: printf("mili = %lf", num * 1000);
                        break;
              }
              case 5: /*deci*/
              printf("Enter value in deci : \n");
              scanf("%lf", &num);
              printf("which unit you want to convert in?: \n");
              ochoice = getChoice();
              switch(ochoice)
              {
                 case 1 : printf("kilo = %lf\n", num / 10000);
                        break;
                 case 2: printf("hecto = %lf\n", num / 1000);
                        break;
                 case 3: printf("deca = %lf", num / 100 );
                        break;
                 case 4: printf("meter = %lf", num / 10 );
                        break;
                 case 5: printf("deci = %lf", num );
                        break;
                 case 6: printf("centi = %lf", num * 10);
                        break;
                 case 7: printf("mili = %lf", num * 100);
                        break;
              }
              case 6: /*centi*/
              printf("Enter value in centi : \n");
              scanf("%lf", &num);
              printf("which unit you want to convert in?: \n");
              ochoice = getChoice();
              switch(ochoice)
              {
                  case 1 : printf("kilo = %lf\n", num / 100000);
                        break;
                 case 2: printf("hecto = %lf\n", num / 10000);
                        break;
                 case 3: printf("deca = %lf", num / 1000 );
                        break;
                 case 4: printf("meter = %lf", num / 100 );
                        break;
                 case 5: printf("deci = %lf", num / 10 );
                        break;
                 case 6: printf("centi = %lf", num );
                        break;
                 case 7: printf("mili = %lf", num * 10);
                        break;
              }
              case 7: /*mili*/
               printf("Enter value in centi : \n");
              scanf("%lf", &num);
              printf("which unit you want to convert in?: \n");
              ochoice = getChoice();
              switch(ochoice)
              {
                 case 1 : printf("kilo = %lf\n", num / 1000000);
                        break;
                 case 2: printf("hecto = %lf\n", num / 100000);
                        break;
                 case 3: printf("deca = %lf", num / 10000 );
                        break;
                 case 4: printf("meter = %lf", num / 1000 );
                        break;
                 case 5: printf("deci = %lf", num / 100 );
                        break;
                 case 6: printf("centi = %lf", num / 10 );
                        break;
                 case 7: printf("mili = %lf", num );
                        break;
              }
         }
    }

int getChoice()
{
int ch=1;
  printf("1. kilo\n");
    printf("2. hecto\n");
    printf("3. deca\n");
    printf("4. meter\n");
    printf("5. deci\n");
    printf("6. centi\n");
    printf("7. mili\n");
    printf("Enter your choice: \n");
    scanf("%d", &ch);
    return ch;
}



