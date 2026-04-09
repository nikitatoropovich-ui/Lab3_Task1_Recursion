/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QWidget *inputPanel;
    QHBoxLayout *horizontalLayout_input;
    QLabel *label_input;
    QLineEdit *inputEdit;
    QPushButton *toBinaryButton;
    QWidget *resultPanel;
    QHBoxLayout *horizontalLayout_result;
    QLabel *label_result;
    QLabel *resultLabel;
    QSpacerItem *verticalSpacer;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(712, 366);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        inputPanel = new QWidget(centralwidget);
        inputPanel->setObjectName(QString::fromUtf8("inputPanel"));
        horizontalLayout_input = new QHBoxLayout(inputPanel);
        horizontalLayout_input->setObjectName(QString::fromUtf8("horizontalLayout_input"));
        label_input = new QLabel(inputPanel);
        label_input->setObjectName(QString::fromUtf8("label_input"));
        QFont font;
        font.setPointSize(12);
        label_input->setFont(font);

        horizontalLayout_input->addWidget(label_input);

        inputEdit = new QLineEdit(inputPanel);
        inputEdit->setObjectName(QString::fromUtf8("inputEdit"));
        inputEdit->setFont(font);

        horizontalLayout_input->addWidget(inputEdit);


        verticalLayout->addWidget(inputPanel);

        toBinaryButton = new QPushButton(centralwidget);
        toBinaryButton->setObjectName(QString::fromUtf8("toBinaryButton"));
        QFont font1;
        font1.setPointSize(12);
        font1.setBold(true);
        toBinaryButton->setFont(font1);

        verticalLayout->addWidget(toBinaryButton);

        resultPanel = new QWidget(centralwidget);
        resultPanel->setObjectName(QString::fromUtf8("resultPanel"));
        horizontalLayout_result = new QHBoxLayout(resultPanel);
        horizontalLayout_result->setObjectName(QString::fromUtf8("horizontalLayout_result"));
        label_result = new QLabel(resultPanel);
        label_result->setObjectName(QString::fromUtf8("label_result"));
        label_result->setFont(font1);

        horizontalLayout_result->addWidget(label_result);

        resultLabel = new QLabel(resultPanel);
        resultLabel->setObjectName(QString::fromUtf8("resultLabel"));
        QFont font2;
        font2.setPointSize(14);
        font2.setBold(true);
        resultLabel->setFont(font2);

        horizontalLayout_result->addWidget(resultLabel);


        verticalLayout->addWidget(resultPanel);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 712, 44));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\320\240\320\265\320\272\321\203\321\200\321\201\320\270\321\217 \342\200\224 \320\237\320\265\321\200\320\265\320\262\320\276\320\264 \320\262 \320\264\320\262\320\276\320\270\321\207\320\275\321\203\321\216 \321\201\320\270\321\201\321\202\320\265\320\274\321\203", nullptr));
        label_input->setText(QCoreApplication::translate("MainWindow", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \321\207\320\270\321\201\320\273\320\276:", nullptr));
        inputEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "\320\235\320\260\320\277\321\200\320\270\320\274\320\265\321\200: 66", nullptr));
        toBinaryButton->setText(QCoreApplication::translate("MainWindow", "\320\237\320\265\321\200\320\265\320\262\320\265\321\201\321\202\320\270 \320\262 \320\264\320\262\320\276\320\270\321\207\320\275\321\203\321\216 \321\201\320\270\321\201\321\202\320\265\320\274\321\203", nullptr));
        label_result->setText(QCoreApplication::translate("MainWindow", "\320\240\320\265\320\267\321\203\320\273\321\214\321\202\320\260\321\202:", nullptr));
        resultLabel->setStyleSheet(QCoreApplication::translate("MainWindow", "color: #2c3e50; background-color: #ecf0f1; padding: 5px;", nullptr));
        resultLabel->setText(QCoreApplication::translate("MainWindow", "\342\200\224", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
