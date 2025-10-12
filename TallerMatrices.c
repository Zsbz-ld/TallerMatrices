#include <stdio.h>
#include <string.h>
int main(int argc, char const *argv[])
{
    // Datos
    char estudiantes [5] [20] = {0};
    char asignaturas [3] [20] = {0};
    float calificaciones [5] [3] = {0};

    int cont = 0;
    float promedioE [5] = {0};
    float promedioM [3] = {0};

    int Eaprov = 0, Ereprov = 0, opcion = 0;

    int opcE = 0;
    int opcM= 0;
    int contador=0;
    int inicializador = 0;
    int inicializador2 = 0;
    int c;
    do
    {
        printf("-----------------------MENU---------------------------------\n");
            printf("Seleccione una opcion: \n");
            printf("1.Ingresar estudiantes (max.5)\n");
            printf("2.Ingresar asignatura (max.3)\n");
            printf("3.Ingresar calificaciones por estudiante\n");
            printf("4.Ver promedio por estudiante\n");
            printf("5.Ver promedio por asignatura\n");
            printf("6.Ver calificacion mas alta y baja por estudiante y por asignatura\n");
            printf("7.El numero de estudiantes reprobados y aprobados por asignatura\n");
            printf("8.Salir\n");
            printf("------------------------------------------------------------\n");
            printf(">> ");
    
        scanf("%d",&opcion);
        switch (opcion)
        {
        case 1: // Ingresar Estudiantes
                printf("Ingrese el nombre del estudiante %d: \n",contador + 1);
                while ((c = getchar()) != '\n' && c != EOF); //Usamos este metodo ya que fflush no esta definido por el estandar y no siempre es confiable ni portable
                fgets(estudiantes[contador],20,stdin);
                int len = strlen(estudiantes[contador]) - 1;
                estudiantes[contador][len]='\0';

                contador++;
                inicializador++;
            break;
        
        case 2: // Ingresar Asignatura
                printf("Ingrese el nombre de la asignatura %d: \n",cont + 1);
                while ((c = getchar()) != '\n' && c != EOF);
                fgets(asignaturas[cont],20,stdin);
                int lan = strlen(asignaturas[cont]) - 1;
                asignaturas[cont][lan]='\0';
                cont++;
                inicializador2++;
            break;
        
        case 3: //Ingresar calificaciones por estudiante
            if ((inicializador == 0) && (inicializador2 == 0 )){
                printf("Debes registrar estudiantes y materias primero.\n");
                break;
            }
            else if (inicializador == 0 && inicializador2 != 0){
                printf("Debes registrar estudiantes primero.\n");
                break;
                
            }
            else if (inicializador != 0 && inicializador2 == 0) {
                printf("Debes registrar las materias primero.\n");
                break;
                
                }
            printf("---------------------Estudiantes------------------------------\n");
            printf("#\t Nombre\t\n");
            for (int i = 0; i < contador; i++)
            {

                printf("%d\t%s\t\n", i + 1,estudiantes[i]);
            }
            printf("------------------------------------------------------------\n");


            printf("Seleccione el estudiante a subir notas: \n");
            scanf("%d", &opcE);
            printf("---------------------Asignaturas------------------------------\n");
            printf("#\t Materia\t\n");
            for (int i = 0; i < cont; i++)
            {

                printf("%d\t%s\t\n", i + 1,asignaturas[i]);
            }
            printf("------------------------------------------------------------\n");


            printf("Seleccione la asignatura a subir notas: \n");
            scanf("%d", &opcM);

            printf("Ingrese la calificación del estudiante %s, en la asignatura de %s:", estudiantes[opcE-1], asignaturas[opcM-1]);
            scanf(" %f", &calificaciones [opcE-1][opcM-1]);
            
            /* for (int i = 0; i < 3; i++)
            {
                printf("Ingrese la nota de %s del alumno %s: ", asignaturas[i], estudiantes[opcE - 1]);
                scanf("%f", &calificaciones[opcE - 1][i]);
            } */
            




            break;
        
        case 4: //Ver promedio por estudiante
            if ((inicializador == 0) && (inicializador2 == 0 )){
                printf("Debes registrar estudiantes y materias primero.\n");
                break;
            }
            else if (inicializador == 0 && inicializador2 != 0){
                printf("Debes registrar estudiantes primero.\n");
                break;
                
            }
            else if (inicializador != 0 && inicializador2 == 0) {
                printf("Debes registrar las materias primero.\n");
                break;
                }
            printf("---------------------Estudiantes------------------------------\n");
            printf("#\t Nombre\t\n");
            for (int i = 0; i < contador; i++)
            {

                printf("%d\t%s\t\n", i + 1,estudiantes[i]);
            }
            printf("------------------------------------------------------------\n");


            printf("Seleccione el estudiante a visualizar promedio: \n");
            scanf("%d", &opcE);

            promedioE[opcE-1]= (calificaciones[opcE-1][0]+ calificaciones[opcE-1][1] + calificaciones[opcE-1][2])/cont ;
            printf("El promedio general del estudiante %s en la/las %d materias, es de: %.2f\n", estudiantes[opcE-1], cont, promedioE[opcE-1]);
            
            
            
            
            
            
            
            break;
            
            case 5: //Ver promedio por asignatura
            if ((inicializador == 0) && (inicializador2 == 0 )){
                printf("Debes registrar estudiantes y materias primero.\n");
                break;
            }
            else if (inicializador == 0 && inicializador2 != 0){
                printf("Debes registrar estudiantes primero.\n");
                break;
                
            }
            else if (inicializador != 0 && inicializador2 == 0) {
                printf("Debes registrar las materias primero.\n");
                break;
                
            }
            
            printf("---------------------Asignaturas------------------------------\n");
            printf("#\t Materia\t\n");
            for (int i = 0; i < cont; i++)
            {
                
                printf("%d\t%s\t\n", i + 1,asignaturas[i]);
            }
            printf("------------------------------------------------------------\n");

            
            printf("Seleccione la asignatura a visualizar promedio: \n");
            scanf("%d", &opcM);
            promedioM[opcM-1]=(calificaciones[0][opcM-1]+calificaciones[1][opcM-1]+calificaciones[2][opcM-1]+calificaciones[3][opcM-1]+calificaciones[4][opcM-1])/contador;
            
            printf("El promedio general de la materia %s, con %d estudiantes, es de: %.2f\n", asignaturas[opcM-1], contador, promedioM[opcM-1]);
            
            

                
                 break;
        
        case 6: //Ver calificacion mas alta y mas baja por estudiante y por asignatura
            if ((inicializador == 0) && (inicializador2 == 0 )){
                printf("Debes registrar estudiantes y materias primero.\n");
                break;
            }
            else if (inicializador == 0 && inicializador2 != 0){
                printf("Debes registrar estudiantes primero.\n");
                break;
                
            }
            else if (inicializador != 0 && inicializador2 == 0) {
                printf("Debes registrar las materias primero.\n");
                break;
                
                }














                
            break;
        
        case 7: //El numero de estudiantes aprobados y reprobados por asignatura
            if ((inicializador == 0) && (inicializador2 == 0 )){
                printf("Debes registrar estudiantes y materias primero.\n");
                break;
            }
            else if (inicializador == 0 && inicializador2 != 0){
                printf("Debes registrar estudiantes primero.\n");
                break;
                
            }
            else if (inicializador != 0 && inicializador2 == 0) {
                printf("Debes registrar las materias primero.\n");
                break;
                
                }
            break;
        case 8:

               break;
        
        default:
            break;
        }













        

        if ((opcion < 1) || (opcion > 8))
        {
            printf("**Error. opcion no valida. Escoja otra opcion.**\n");
        }
        
    } while (opcion != 8);



    





    return 0;
}
