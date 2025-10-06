#include<stdio.h>
#include<math.h>
int main()
{
    float side, length, breath, height, radius, Area, Volume;
    int choice;
    char Unit;
    printf("\\** Area and Volume Calculator **// \n");
    printf("*Choose your calculator* :\n");
    printf("1. Square \n");    // side
    printf("2. Rectangle \n"); // length & breath
    printf("3. Circle \n");    // radius
    printf("4. Cube \n");      // side
    printf("5. Cuboid \n");    // length, breath & height
    printf("6. Sphere \n");    // radius
    printf("7. Cone \n");      // length, height & radius
    printf("8. Cylinder \n");  // height & radius
    printf("Enter your Choice : \n");
    scanf("%d", &choice);

    switch(choice){
        case 1 : printf("Great! you have chosen Square \n");
                 printf("Now choose your unit for input and output \n");
                 printf("i. input Inches, output Inches \n");
                 printf("f. input Feet(Foot), output Feet \n");
                 printf("F. input Inches, output Feet \n");
                 printf("c. input cm, output cm \n");
                 printf("m. input metre, output metre \n");
                 scanf(" %c", &Unit);

                 switch(Unit){

                    case 'i' : printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = side * side;
                               printf("Your area of square is : %f(inches)² \n", Area);
                               break;
  
                    case 'f' : printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = side * side;
                               printf("Your area of square is : %f(feet)² \n", Area);
                               break;
                               
                    case 'F' : printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = (1.0 / 144.0) * side * side;
                               printf("Your area of square is : %f(feet)² \n", Area);
                               break;
                               
                    case 'c' :printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = side * side;
                               printf("Your area of square is : %fcm² \n", Area);
                               break;
                               
                    case 'm' : printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = side * side;
                               printf("Your area of square is : %fm² \n", Area);
                               break;

                    default : printf("Invalid Input!!!! \n");            
                 }
                 break;

        case 2 : printf("Great! you have chosen Rectangle \n");
                 printf("Now choose your unit for input and output \n");
                 printf("i. input Inches, output Inches \n");
                 printf("f. input Feet(Foot), output Feet \n");
                 printf("F. input Inches, output Feet \n");
                 printf("c. input cm, output cm \n");
                 printf("m. input metre, output metre \n");
                 scanf(" %c", &Unit);

                 switch(Unit){

                    case 'i' : printf("Now enter your Length : \n");
                               scanf("%f", &length);
                               printf("Now enter your breath : \n");
                               scanf("%f", &breath);
                               Area = length * breath;
                               printf("Your area of rectangle is : %f(inches)² \n", Area);
                               break;
  
                    case 'f' : printf("Now enter your Length : \n");
                               scanf("%f", &length);
                               printf("Now enter your breath : \n");
                               scanf("%f", &breath);
                               Area = length * breath;
                               printf("Your area of rectangle is : %f(feet)² \n", Area);
                               break;
                               
                    case 'F' : printf("Now enter your Length : \n");
                               scanf("%f", &length);
                               printf("Now enter your breath : \n");
                               scanf("%f", &breath);
                               Area = (1.0 / 144.0) * length * breath;
                               printf("Your area of rectangle is : %f(feet)² \n", Area);
                               break;
                               
                    case 'c' : printf("Now enter your Length : \n");
                                scanf("%f", &length);
                                printf("Now enter your breath : \n");
                                scanf("%f", &breath);
                                Area = length * breath;
                                printf("Your area of rectangle is : %fcm² \n", Area);
                                break;
                               
                    case 'm' : printf("Now enter your Length : \n");
                               scanf("%f", &length);
                               printf("Now enter your breath : \n");
                               scanf("%f", &breath);
                               Area = length * breath;
                               printf("Your area of rectangle is : %fm² \n", Area);
                               break;    

                    default : printf("Invalid Input!!!! \n");            
                 }
                 break;
                 
        case 3 : printf("Great! you have chosen Circle \n");
                 printf("Now choose your unit for input and output \n");
                 printf("i. input Inches, output Inches \n");
                 printf("f. input Feet(Foot), output Feet \n");
                 printf("F. input Inches, output Feet \n");
                 printf("c. input cm, output cm \n");
                 printf("m. input metre, output metre \n");
                 scanf(" %c", &Unit); 

                 switch(Unit){

                    case 'i' : printf("Now enter your Radius : \n");
                               scanf("%f", &radius);
                               Area = 3.1416 * radius * radius;
                               printf("Your area of Circle is : %f(inches)² \n", Area);
                               break;
  
                    case 'f' : printf("Now enter your Radius : \n");
                               scanf("%f", &radius);
                               Area = 3.1416 * radius * radius;
                               printf("Your area of Circle is : %f(feet)² \n", Area);
                               break;
                               
                    case 'F' : printf("Now enter your Radius : \n");
                               scanf("%f", &radius);
                               Area = (1.0 / 144.0) * 3.1416 * radius * radius;
                               printf("Your area of Circle is : %f(feet)² \n", Area);
                               break;
                               
                    case 'c' : printf("Now enter your Radius : \n");
                                scanf("%f", &radius);
                                Area = 3.1416 * radius * radius;
                                printf("Your area of Circle is : %fcm² \n", Area);
                                break;
                               
                    case 'm' : printf("Now enter your Radius : \n");
                               scanf("%f", &radius);
                               Area = 3.1416 * radius * radius;
                               printf("Your area of Circle is : %fm² \n", Area);
                               break;      

                    default : printf("Invalid Input!!!! \n");         
    }
    break;

    case 4 :     printf("Great! you have chosen Cube \n");
                 printf("Now choose your unit for input and output \n");
                 printf("i. input Inches, output Inches \n");
                 printf("f. input Feet(Foot), output Feet \n");
                 printf("F. input Inches, output Feet \n");
                 printf("c. input cm, output cm \n");
                 printf("m. input metre, output metre \n");
                 scanf(" %c", &Unit);

                 switch(Unit){
                    case 'i' : printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = 6.0 * side * side;
                               printf("Your Area of Cube is : %f(inches)² \n", Area);
                               Volume = side * side * side;
                               printf("Your Volume of cube is : %f(inches)³ \n", Volume);
                               break;
  
                    case 'f' : printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = 6.0 * side * side;
                               printf("Your Area of Cube is : %f(feet)² \n", Area);
                               Volume = side * side * side;
                               printf("Your Volume of cube is : %f(feet)³ \n", Volume);
                               break;
                               
                    case 'F' : printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = (1.0 / 144.0) * 6.0 * side * side;
                               printf("Your Area of Cube is : %f(feet)² \n", Area);
                               Volume = (1.0 / 1728.0) * side * side * side;
                               printf("Your Volume of cube is : %f(feet)³ \n", Volume);
                               break;
                               
                    case 'c' :printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = 6.0 * side * side;
                               printf("Your Area of Cube is : %fcm² \n", Area);
                               Volume = side * side * side;
                               printf("Your Volume of cube is : %fcm³ \n", Volume);
                               
                    case 'm' : printf("Now enter your side : \n");
                               scanf("%f", &side);
                               Area = 6.0 * side * side;
                               printf("Your Area of Cube is : %fcm² \n", Area);
                               Volume = side * side * side;
                               printf("Your Volume of cube is : %fm³ \n", Volume);
                               break;    

                    default : printf("Invalid Input!!!! \n");            
                 }
                 break;

        case 5 : printf("Great! you have chosen Cuboid \n");
                 printf("Now choose your unit for input and output \n");
                 printf("i. input Inches, output Inches \n");
                 printf("f. input Feet(Foot), output Feet \n");
                 printf("F. input Inches, output Feet \n");
                 printf("c. input cm, output cm \n");
                 printf("m. input metre, output metre \n");
                 scanf(" %c", &Unit);

                 switch(Unit){

                    case 'i' : printf("Now enter your Length : \n");
                               scanf("%f", &length);
                               printf("Now enter your Breath : \n");
                               scanf("%f", &breath);
                               printf("Now enter your Height : \n");
                               scanf("%f", &height);
                               Area = 2.0 * (length * breath + length * height + breath * height);
                               printf("Your Area of Cuboid is : %f(inches)² \n", Area);
                               Volume = length * breath * height;
                               printf("Your Volume of cuboid is : %f(inches)³ \n", Volume);
                               break;
  
                    case 'f' : printf("Now enter your Length : \n");
                               scanf("%f", &length);
                               printf("Now enter your Breath : \n");
                               scanf("%f", &breath);
                               printf("Now enter your Height : \n");
                               scanf("%f", &height);
                               Area = 2.0 * (length * breath + length * height + breath * height);
                               printf("Your Area of Cuboid is : %f(feet)² \n", Area);
                               Volume = length * breath * height;
                               printf("Your Volume of cuboid is : %f(feet)³ \n", Volume);
                               break;
                               
                    case 'F' : printf("Now enter your Length : \n");
                               scanf("%f", &length);
                               printf("Now enter your Breath : \n");
                               scanf("%f", &breath);
                               printf("Now enter your Height : \n");
                               scanf("%f", &height);
                               Area = (1.0 / 144.0) * 2.0 * (length * breath + length * height + breath * height);
                               printf("Your Area of Cuboid is : %f(feet)² \n", Area);
                               Volume = (1.0 / 1728.0) * length * breath * height;
                               printf("Your Volume of cuboid is : %f(feet)³ \n", Volume);
                               break;
                               
                    case 'c' :printf("Now enter your Length : \n");
                               scanf("%f", &length);
                               printf("Now enter your Breath : \n");
                               scanf("%f", &breath);
                               printf("Now enter your Height : \n");
                               scanf("%f", &height);
                               Area = 2.0 * (length * breath + length * height + breath * height);
                               printf("Your Area of Cuboid is : %fcm² \n", Area);
                               Volume = length * breath * height;
                               printf("Your Volume of cuboid is : %fcm³ \n", Volume);
                               break;
                               
                    case 'm' : printf("Now enter your Length : \n");
                               scanf("%f", &length);
                               printf("Now enter your Breath : \n");
                               scanf("%f", &breath);
                               printf("Now enter your Height : \n");
                               scanf("%f", &height);
                               Area = 2.0 * (length * breath + length * height + breath * height);
                               printf("Your Area of Cuboid is : %fm² \n", Area);
                               Volume = length * breath * height;
                               printf("Your Volume of cuboid is : %fm³ \n", Volume);
                               break;

                    default : printf("Invalid Input!!!! \n");            
                 }
                 break;  

        case 6 : printf("Great! you have chosen Sphere \n");
                 printf("Now choose your unit for input and output \n");
                 printf("i. input Inches, output Inches \n");
                 printf("f. input Feet(Foot), output Feet \n");
                 printf("F. input Inches, output Feet \n");
                 printf("c. input cm, output cm \n");
                 printf("m. input metre, output metre \n");
                 scanf(" %c", &Unit);

                 switch(Unit){

                    case 'i' : printf("Now enter your radius : \n");
                               scanf("%f", &radius);
                               Area = 4.0 * 3.1416 * radius * radius;
                               printf("Your Area of sphere is : %f(inches)² \n", Area);
                               Volume = (4.0 / 3.0) * 3.1416 * radius * radius * radius;
                               printf("Your Volume of Sphere is : %f(inches)³", Volume);
                               break;
  
                    case 'f' : printf("Now enter your radius : \n");
                               scanf("%f", &radius);
                               Area = 4.0 * 3.1416 * radius * radius;
                               printf("Your Area of Sphere is : %f(feet)² \n", Area);
                               Volume = (4.0 / 3.0) * 3.1416 * radius * radius * radius;
                               printf("Your Volume of Sphere is : %f(feet)³", Volume);
                               break;
                               
                    case 'F' : printf("Now enter your radius : \n");
                               scanf("%f", &radius);
                               Area = (1.0 / 144.0) * 4.0 * 3.1416 * radius * radius;
                               printf("Your Area of Sphere is : %f(feet)² \n", Area);
                               Volume = (1.0 / 1728.0) * (4.0 / 3.0) * 3.1416 * radius * radius * radius;
                               printf("Your Volume of Sphere is : %f(feet)³", Volume);
                               break;
                               
                    case 'c' :printf("Now enter your radius : \n");
                               scanf("%f", &radius);
                               Area = 4.0 * 3.1416 * radius * radius;
                               printf("Your Area of Sphere is : %fcm² \n", Area);
                               Volume = (4.0 / 3.0) * 3.1416 * radius * radius * radius;
                               printf("Your Volume of Sphere is : %fcm³", Volume);
                               break;
                               
                    case 'm' : printf("Now enter your radius : \n");
                               scanf("%f", &radius);
                               Area = 4.0 * 3.1416 * radius * radius;
                               printf("Your Area of Sphere is : %fm² \n", Area);
                               Volume = (4.0 / 3.0) * 3.1416 * radius * radius * radius;
                               printf("Your Volume of Sphere is : %fm³", Volume);
                               break;

                    default : printf("Invalid Input!!!! \n");            
                 }
                 break;

    case 7 :printf("Great! you have chosen Cone\n");
            printf("Now choose your unit for input and output \n");
            printf("i. input Inches, output Inches \n");
            printf("f. input Feet(Foot), output Feet \n");
            printf("F. input Inches, output Feet \n");
            printf("c. input cm, output cm \n");
            printf("m. input metre, output metre \n");
            scanf(" %c", &Unit);

            switch(Unit){

               case 'i' : printf("Now enter your Length : \n");
                          scanf("%f", &length);
                          printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = 3.1416 * radius * (radius + length);
                          printf("Your Area of Cone is : %f(inches)² \n", Area);
                          Volume = 3.1416 * radius * radius * (height / 3);
                          printf("Your Volume of Cone is : %f(inches)³ \n", Volume);
                          break;

               case 'f' : printf("Now enter your Length : \n");
                          scanf("%f", &length);
                          printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = 3.1416 * radius * (radius + length);
                          printf("Your Area of Cone is : %f(feet)² \n", Area);
                          Volume = 3.1416 * radius * radius * (height / 3);
                          printf("Your Volume of Cone is : %f(feet)³ \n", Volume);
                          break;
                          
               case 'F' : printf("Now enter your Length : \n");
                          scanf("%f", &length);
                          printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = (1.0 / 144.0) * 3.1416 * radius * (radius + length);
                          printf("Your Area of Cone is : %f(feet)² \n", Area);
                          Volume = (1.0 / 1728.0) * 3.1416 * radius * radius * (height / 3);
                          printf("Your Volume of Cone is : %f(feet)³ \n", Volume);
                          break;
                          
               case 'c' :printf("Now enter your Length : \n");
                          scanf("%f", &length);
                          printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = 3.1416 * radius * (radius + length);
                          printf("Your Area of Cone is : %fcm² \n", Area);
                          Volume = 3.1416 * radius * radius * (height / 3);
                          printf("Your Volume of Cone is : %fcm³ \n", Volume);
                          break;
                          
               case 'm' : printf("Now enter your Length : \n");
                          scanf("%f", &length);
                          printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = 3.1416 * radius * (radius + length);
                          printf("Your Area of Cone is : %fm² \n", Area);
                          Volume = 3.1416 * radius * radius * (height / 3);
                          printf("Your Volume of cone is : %fm³ \n", Volume);
                          break;

               default : printf("Invalid Input!!!! \n");            
            }
            break;

   case 8 : printf("Great! you have chosen Cylinder\n");
            printf("Now choose your unit for input and output \n");
            printf("i. input Inches, output Inches \n");
            printf("f. input Feet(Foot), output Feet \n");
            printf("F. input Inches, output Feet \n");
            printf("c. input cm, output cm \n");
            printf("m. input metre, output metre \n");
            scanf(" %c", &Unit);

            switch(Unit){

               case 'i' : printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = 2.0 * 3.1416 * radius * (radius + height);
                          printf("Your Area of Cylinder is : %f(inches)² \n", Area);
                          Volume = 3.1416 * radius * radius * height;
                          printf("Your Volume of Cylinder is : %f(inches)³ \n", Volume);
                          break;

               case 'f' : printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = 2.0 * 3.1416 * radius * (radius + height);
                          printf("Your Area of Cylinder is : %f(feet)² \n", Area);
                          Volume = 3.1416 * radius * radius * height;
                          printf("Your Volume of Cylinder is : %f(feet)³ \n", Volume);
                          break;
                          
               case 'F' : printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = (1.0 / 144.0) * 2.0 * 3.1416 * radius * (radius + height);
                          printf("Your Area of Cylinder is : %f(feet)² \n", Area);
                          Volume = (1.0 / 1728.0) * 3.1416 * radius * radius * height;
                          printf("Your Volume of Cylinder is : %f(feet)³ \n", Volume);
                          break;
                          
               case 'c' :printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = 2.0 * 3.1416 * radius * (radius + height);
                          printf("Your Area of Cylinder is : %fcm² \n", Area);
                          Volume = 3.1416 * radius * radius * height;
                          printf("Your Volume of Cylinder is : %fcm³ \n", Volume);
                          break;
                          
               case 'm' : printf("Now enter your radius : \n");
                          scanf("%f", &radius);
                          printf("Now enter your height : \n");
                          scanf("%f", &height);
                          Area = 2.0 * 3.1416 * radius * (radius + height);
                          printf("Your Area of Cylinder is : %fm² \n", Area);
                          Volume = 3.1416 * radius * radius * height;
                          printf("Your Volume of Cylinder is : %fm³ \n", Volume);
                          break;

               default : printf("Invalid Input!!!! \n");            
            }
            break;

   default : printf("Invalid Input!!!!! \n");    
         }
         return 0;              
}