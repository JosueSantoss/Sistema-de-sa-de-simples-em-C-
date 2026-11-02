# Sistema-de-sa-de-simples-em-C-
# Sistema de Saúde Tchutz Vassalo 🏥

Este é um projeto desenvolvido em linguagem C que simula um sistema básico de gestão de atendimento médico e de pacientes. O sistema permite o registo e controlo de utentes (com prioridade de atendimento) e de médicos, funcionando através de uma interface de consola interativa.

---

## 🚀 Funcionalidades

### 1. Gestão de Pacientes
* **Registo de Pacientes:** Regista o nome, sobrenome, idade e a cor de atendimento correspondente à triagem (baseada na escala de prioridade).
* **Remoção de Pacientes:** Permite apagar o registo de um paciente com base no seu índice no sistema.
* **Classificação de Risco (Triagem):** Associa o atendimento a cores com níveis de prioridade internos:
  * 🔴 Vermelho
  * 🟠 Laranja
  * 🟡 Amarelo
  * 🟢 Verde
  * 🔵 Azul

### 2. Interface Médica
* **Registo de Médicos:** Regista o nome do profissional, a unidade de saúde onde atua e o respetivo registro médico.
* **Remoção de Médicos:** Permite apagar o registo de um médico através do seu índice[cite: 1].

### 3. Relatórios Gerais
* **Relatório Completo[cite: 1]:** Exibe uma listagem detalhada de todos os médicos cadastrados e de todos os pacientes em espera, respetivamente com as suas informações e prioridades.

---

## 🛠️ Tecnologias Utilizadas

* **Linguagem C**[cite: 1]
* **Bibliotecas padrão:** 
  * `<stdio.h>` (Entrada e saída de dados)[cite: 1]
  * `<stdlib.h>` (Alocação de memória e controlo de sistema)[cite: 1]
  * `<locale.h>` (Configuração de idioma e carateres especiais)[cite: 1]
  * `<unistd.h>` (Funções de pausa/atraso como o `sleep`)[cite: 1]

---

## ⚙️ Como Compilar e Executar

Certifica-te de que tens um compilador de C instalado no teu sistema (como o `gcc`). Segue os passos abaixo no teu terminal (Linux/macOS):

1. **Clonar o repositório ou descarregar o ficheiro fonte** (`main_saude.c`)[cite: 1].
2. **Compilar o programa:**
   ```bash
   gcc main_saude.c -o sistema_saude
