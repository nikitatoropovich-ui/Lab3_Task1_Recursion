#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

QString MainWindow::decimalToBinary(long long n)
{
    if (n == 0) return "0";
    if (n == 1) return "1";

    return decimalToBinary(n / 2) + (n % 2 == 0 ? "0" : "1");
}

void MainWindow::on_toBinaryButton_clicked()
{
    bool ok;
    QString text = ui->inputEdit->text().trimmed();

    if (text.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите число");
        return;
    }

    long long number = text.toLongLong(&ok);

    if (!ok) {
        QMessageBox::warning(this, "Ошибка", "Введите целое число");
        return;
    }

    if (number < 0) {
        QMessageBox::warning(this, "Ошибка", "Число должно быть неотрицательным");
        return;
    }

    if (number == 0) {
        ui->resultLabel->setText("Результат: 0");
        return;
    }

    QString result = decimalToBinary(number);
    ui->resultLabel->setText("Результат: " + result);
}
