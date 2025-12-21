#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , numerosEscritos(0)
    , nueve(false)
    , numero("")

{
    ui->setupUi(this);
    ui->baceptar->setEnabled(false);

    model = new QStringListModel(this);
    ui->listView_2->setModel(model);

    connect(ui->boton1, &QPushButton::clicked, this, &MainWindow::ponerNumero);
    connect(ui->boton2, &QPushButton::clicked, this, &MainWindow::ponerNumero);
    connect(ui->b3, &QPushButton::clicked, this, &MainWindow::ponerNumero);
    connect(ui->b4, &QPushButton::clicked, this, &MainWindow::ponerNumero);
    connect(ui->b5, &QPushButton::clicked, this, &MainWindow::ponerNumero);
    connect(ui->b6, &QPushButton::clicked, this, &MainWindow::ponerNumero);
    connect(ui->b7, &QPushButton::clicked, this, &MainWindow::ponerNumero);
    connect(ui->b8, &QPushButton::clicked, this, &MainWindow::ponerNumero);
    connect(ui->b9, &QPushButton::clicked, this, &MainWindow::ponerNumero);
    connect(ui->b10, &QPushButton::clicked, this, &MainWindow::ponerNumero);

    connect(ui->textBrowser, &QTextBrowser::textChanged, this, [=](){
        if (numerosEscritos >= 9){
            ui->baceptar->setEnabled(true);
        }
    });

    connect(ui->baceptar, &QPushButton::clicked, this, [=](){
        QStringList list = model->stringList();
        list << numero;
        model->setStringList(list);
        ui->textBrowser->clear();
    });

    connect(ui->listView_2->selectionModel(), &QItemSelectionModel::selectionChanged, this, &MainWindow::onSelectionChanged)
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::ponerNumero(){
    QObject* s = sender();

    numerosEscritos++;
    if (numerosEscritos <= 9){
        ui->baceptar->setEnabled(false);
        if (s == ui->boton1){
            numero.append("1");
            ui->textBrowser->setText(numero);
        }
        if (s == ui->boton2){
            numero.append("2");
            ui->textBrowser->setText(numero);
        }
        if (s == ui->b3){
            numero.append("3");
            ui->textBrowser->setText(numero);
        }
        if (s == ui->b4){
            numero.append("4");
            ui->textBrowser->setText(numero);
        }
        if (s == ui->b5){
            numero.append("5");
            ui->textBrowser->setText(numero);
        }
        if (s == ui->b6){
            numero.append("6");
            ui->textBrowser->setText(numero);
        }
        if (s == ui->b7){
            numero.append("7");
            ui->textBrowser->setText(numero);
        }
        if (s == ui->b8){
            numero.append("8");
            ui->textBrowser->setText(numero);
        }
        if (s == ui->b9){
            numero.append("9");
            ui->textBrowser->setText(numero);
        }
        if (s == ui->b10){
            numero.append("0");
            ui->textBrowser->setText(numero);
        }
    }
}
