#include<stdio.h>

struct profiledetail {
    char name [100];
    int age;
    char gender;
    float height;
    float weight;
    float BMI;

};

int calcBMI (float weight,float height) {
    float BMI;
    BMI= weight /(height*height);
   printf("your Body Mass Index is (BMI): %.2f \n",BMI);
   if(BMI<=18.5){
    printf("category: underweight \n\n");
   }
   else if (BMI>=18.6 && BMI<=24.9){
    printf("category: normal\n\n");
   }
   else if(BMI>25 && BMI<=29.9){
    printf("category: overweight\n\n");
   }
   else if(BMI>=30){
    printf("category: obesity \n\n");
   }

}

float calcCalories(int age, char gender, float height, float weight)
{
    float BMR;

    if (gender == 'M' || gender == 'm')
    {
        BMR = 10 * weight + 6.25 * (height*100) - 5 * age + 5;
    }
    else
    {
        BMR = 10 * weight + 6.25 *( height*100) - 5 * age - 161;
    }

    printf("daily calories requirements : %.2f \n\n",BMR);
}
void suggestion(float BMI) {
 
   if(BMI<=18.5){
    printf("Goal:Support healthy weight gain\n\nFood intake:\n-Breakfast: Banana, milk, oats.\n- Lunch: Rice, dal, paneer.\n- Snacks: Almonds, walnuts, peanut butter.\n- Dinner: Roti, vegetables, curd.\n");
   }
   else if (BMI>=18.6 && BMI<=24.9){
    printf("Goal: Maintain a balanced diet and healthy weight.\n\nFood intake:\n- Breakfast: Idli, dosa, fruits.\n- Lunch: Roti, rice, dal, vegetables.\n- Snacks: Fruits, nuts.\n- Dinner: Chapati, paneer, vegetables.\n");
   }
   else if(BMI>25 && BMI<=29.9){
    printf("Goal: Support gradual, sustainable weight management.\n\nFood intake:\n- Breakfast: Vegetable poha, oats.\n- Lunch: Roti, dal, green vegetables.\n- Snacks: Fruits, roasted chana.\n- Dinner: Vegetable soup, dal, chapati. \n");
   }
   else if(BMI>=30){
    printf("Goal: Support improved health and sustainable weight management.\n\nFood intake:\n- Breakfast: Vegetable oats, idli.\n- Lunch: Dal, vegetables, whole wheat roti.\n- Snacks: Whole fruits, sprouts.\n- Dinner: Vegetable soup, dal, salad. \n");
   }
  
}


int main () {
printf("\n******nutriguide******\n");
struct profiledetail p ;
printf("enter name \n");
// scanf("[^%n]", & p.name);
fgets(p.name,100,stdin);
printf("enter age \n");
scanf("%d",& p.age);
printf("enter gender (f or m) \n");
scanf(" %c",& p.gender);
printf("enter height (in m) \n");
scanf("%f",& p.height);
printf("enter weight(in kg) \n");
scanf("%f",& p.weight);

calcBMI(p.weight,p.height);
calcCalories( p.age,  p.gender, p. height, p. weight);
p.BMI= p.weight/(p.height *p.height);
 suggestion(p.BMI);

    return 0;
}