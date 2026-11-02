#include <stdio.h>              //biblioteca de entrada e saída
#include <stdlib.h>             //biblioteca de alocação de memória
#include <locale.h>             //biblioteca de idioma
#include <unistd.h>

#define MAX_PACIENTE 200        //Tipo constante, demonstrando que o máximo que dá pra cadastrar é 200

typedef struct {            //estrutura struct, typedef serve para que eu possa colocar um nome/apelido.
   
    char nome[30];          //váriaveis tipo struct
    char sobrenome[30];     //váriaveis tipo struct
    int idade;              //váriaveis tipo struct
    int cor_atendimento;    //váriaveis tipo struct

    
} Paciente; //apelido da struct;


typedef struct {        //estrutura struct, tipo médico
   
    char nome[30];      //váriaveis tipo struct
    char unidade[30];   //váriaveis tipo struct
    char registro_medico[20];   //váriaveis tipo struct

    
} Medico;


void Cadastro_paciente(Paciente pacientes[], int *Quantidade_paciente) { //Primeira função, cadastramento;
    if (*Quantidade_paciente < MAX_PACIENTE) {      //Estrutura IF, determina que a Quantidade_paciente seja menor que o máximo
        Paciente novoPaciente; //variável do tipo paciente;
        printf("Digite o nome do paciente: "); 
        scanf("%s", novoPaciente.nome); //entrada do nome
        printf("Digite o sobrenome do paciente: ");
        scanf("%s", novoPaciente.sobrenome);                //entrada do sobrenome
        printf("Digite a idade do paciente: ");
        scanf("%d", &novoPaciente.idade);                   //entrada da idade
        printf("Digite a cor de atendimento do paciente: \n");  
        printf("1- Vermelho \n");
        printf("2- Laranja \n");
        printf("3- Amarelo \n");
        printf("4- Verde \n");
        printf("5- Azul \n");
        scanf("%d", &novoPaciente.cor_atendimento);         //Entrada da cor do paciente;

        switch (novoPaciente.cor_atendimento) { //Switch, case para o atendimento;
            case 1:
                novoPaciente.cor_atendimento = 5;
                printf("Você selecionou a cor Vermelho para o atendimento.\n");
                break;
            case 2:
                novoPaciente.cor_atendimento = 4;
                printf("Você selecionou a cor Laranja para o atendimento.\n");
                break;
            case 3:
                novoPaciente.cor_atendimento = 3;
                printf("Você selecionou a cor Amarelo para o atendimento.\n");
                break;
            case 4:
                novoPaciente.cor_atendimento = 2;
                printf("Você selecionou a cor Verde para o atendimento.\n");
                break;
            case 5:
                novoPaciente.cor_atendimento = 1;
                printf("Você selecionou a cor Azul para o atendimento.\n");
                break;
            default:
                novoPaciente.cor_atendimento = 0;
                printf("Número inválido. Tente novamente!\n");
                break;
        }

        pacientes[*Quantidade_paciente] = novoPaciente;  //Determinando a atribuição do novo paciente no array;
        (*Quantidade_paciente)++;
        system("clear");
        printf("Paciente cadastrado com sucesso!\n");
        sleep(5);
        system("clear");
    } else {
        printf("O número máximo de pacientes foi atingido!\n");
    }
}

void Deletar_Paciente(Paciente pacientes[], int *Quantidade_paciente) { //função Deletar_Paciente, deletando;
    int Indice_paciente;

    printf("Por favor, digite o índice do paciente que deseja apagar: ");
    scanf("%d", &Indice_paciente);

    if (Indice_paciente >= 0 && Indice_paciente < *Quantidade_paciente) {
        int indice;
        for (indice = Indice_paciente; indice < *Quantidade_paciente - 1; indice++) {
            pacientes[indice] = pacientes[indice + 1];
        }

        (*Quantidade_paciente)--;
        system("clear");
        printf("Paciente removido com sucesso!\n");
        sleep(5);
        system("clear");
    } else {
        printf("Índice inválido!\n");
    }
}

void Relatorio_paciente(Paciente pacientes[], int Quantidade_paciente, int Quantidade_medico, Medico medicos[]) {
   
    int indice2;
    printf("RELATÓRIO DOS MÉDICOS\n");
    printf("----------------------\n");
    for (indice2 = 0; indice2 < Quantidade_medico; indice2++) {
        printf("Médico #%d\n", indice2 + 1);                              //saída
        printf("Nome: %s\n", medicos[indice2].nome);
        printf("Unidade: %s\n", medicos[indice2].unidade);
        printf("Registro: %s\n", medicos[indice2].registro_medico);
        printf("------------------\n");
    }
    printf("RELATÓRIO DE PACIENTES\n");
    printf("----------------------\n");
    for (indice2 = 0; indice2 < Quantidade_paciente; indice2++) {
        printf("Paciente #%d\n", indice2 + 1);                           //saida
        printf("Nome: %s\n", pacientes[indice2].nome);
        printf("Sobrenome: %s\n", pacientes[indice2].sobrenome);
        printf("Idade: %d\n", pacientes[indice2].idade);
        printf("Cor de atendimento: %d\n", pacientes[indice2].cor_atendimento);
        printf("----------------------\n");
    }
    sleep(15);
    system("clear");
}

void Interface_Medico(Medico medicos[], int *Quantidade_medico) {
    int opcao_medico;
    int indice_medico;
    printf("-----------MENU---------------\n");
    printf("1- Cadastro de Médico\n");
    printf("2- Apagar cadastro de médico\n");
    printf("3- Sair\n");
    printf("Digite a opção desejada: ");
    scanf("%d", &opcao_medico);
    
     system("clear");
            
            
    switch(opcao_medico){
        
        case 1:
            sleep(1);
            printf("--------Cadastro do Médico-----------------\n");
            printf("Digite o nome do médico: ");
            scanf("%s", medicos[*Quantidade_medico].nome);
            printf("Digite a unidade de trabalho: ");
            scanf("%s", medicos[*Quantidade_medico].unidade);
            printf("Digite o registro médico: ");
            scanf("%s", medicos[*Quantidade_medico].registro_medico);
            system("clear");
            printf("Cadastro médico concluído!\n");
            sleep(5);
            system("clear");
            break;
        case 2:
            sleep(1);
            printf("Por favor, digite o índice do Médico que desejas apagar: ");
            scanf("%d", &indice_medico);
            
            if(indice_medico>= 0 && indice_medico<*Quantidade_medico){
                int indice_medico2;    
                
                for(indice_medico2=indice_medico;indice_medico2<*Quantidade_medico-1;indice_medico2++){
                    medicos[indice_medico2] = medicos[indice_medico2+1];
                    
                }
                (*Quantidade_medico)--;
                system("clear");
                printf("Médico removido com Sucesso! \n");
                sleep(5);
                system("clear");
            }
            else{
                system("clear");
                printf("Índice inválido, Tente novamente.");
                sleep(5);
                system("clear");
            }
            break;
            
        case 3:
            system("clear");
            break;
        
        default:
            system("clear");
            printf("Opção inválida. Tente novamente");
            sleep(5);
            system("clear");
    }
            
            
            
            
            
            
            
}           

int main() {
    setlocale(LC_ALL, "Portuguese"); //Declarando o idioma "Portuguese", acentuação e uso do "ç".

    Paciente pacientes[MAX_PACIENTE];
    Medico medicos[MAX_PACIENTE];
    int Quantidade_paciente = 0;
    int Quantidade_medico = 0;
    int opcao;

    while (1) {
        printf("\t**************************************************************\n\n");
        printf("\t\tBEM-VINDO AO SISTEMA DE SAÚDE TCHUTZ VASSALO\n\n");
        printf("\t**************************************************************\n\n");
        printf("-----------MENU---------------\n");
        printf("1 - Cadastrar paciente\n");
        printf("2 - Apagar cadastro de paciente\n");
        printf("3 - Gerar relatório de pacientes\n");
        printf("4 - Interface Médica (Somente Médicos) \n");
        printf("5 - Sair\n");
        printf("-------------------------------\n");
        printf("Digite a opção desejada: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                system("clear");
                printf("Carregando cadastro de pacientes....\n");
                sleep(5);
                system("clear");
                Cadastro_paciente(pacientes, &Quantidade_paciente);
                break;
            case 2:
                system("clear");
                printf("Carregando para deletar pacientes.....\n");
                sleep(5);
                system("clear");
                Deletar_Paciente(pacientes, &Quantidade_paciente);
                break;
            case 3:
                system("clear");
                printf("Carregando Relatório de pacientes.....\n");
                sleep(5);
                system("clear");
                Relatorio_paciente(pacientes, Quantidade_paciente, Quantidade_medico,medicos);
                break;
            case 4:
                system("clear");
                printf("Inicializando interface médica.....\n");
                sleep(5);
                system("clear");
                printf("\t**************************************************************\n\n");
                printf("\t\t SISTEMA DE SAÚDE TCHUTZ VASSALO\n\n");
                printf("\t\t\t INTERFACE MÉDICA\n");
                printf("\t**************************************************************\n\n");
                Interface_Medico(medicos, &Quantidade_medico);
                Quantidade_medico++;
                break;
            case 5:
                printf("Encerrando o programa...\n");
                return 0;
            default:
                printf("Opção inválida.\n");
                break;
        }
    }
}