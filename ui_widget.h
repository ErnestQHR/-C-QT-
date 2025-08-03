/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QGridLayout *gridLayout_4;
    QWidget *widget03;
    QVBoxLayout *verticalLayout;
    QLabel *labelColdIndex;
    QLabel *labelGanmao;
    QWidget *widget0301;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *labelFXIcon;
    QVBoxLayout *verticalLayout_2;
    QLabel *labelFXType;
    QLabel *labelFL;
    QHBoxLayout *horizontalLayout_2;
    QLabel *labelPM25Icon;
    QVBoxLayout *verticalLayout_3;
    QLabel *labelPM25;
    QLabel *labelPM25Data;
    QHBoxLayout *horizontalLayout_3;
    QLabel *labelShiduIcon;
    QVBoxLayout *verticalLayout_4;
    QLabel *labelShidu;
    QLabel *labelShiduData;
    QHBoxLayout *horizontalLayout_4;
    QLabel *labelAirqIcon;
    QVBoxLayout *verticalLayout_5;
    QLabel *labelAirq;
    QLabel *labelAirqData;
    QWidget *widget01;
    QHBoxLayout *horizontalLayout_6;
    QHBoxLayout *horizontalLayout_8;
    QLineEdit *lineEditCity;
    QPushButton *pushButton;
    QSpacerItem *horizontalSpacer_2;
    QLabel *labelCurrentDate;
    QWidget *widget04;
    QVBoxLayout *verticalLayout_6;
    QWidget *widget0401;
    QGridLayout *gridLayout_3;
    QLabel *labelDate5;
    QLabel *labelDate55;
    QLabel *labelDate2;
    QLabel *labelDate11;
    QLabel *labelDate00;
    QLabel *labelDate33;
    QLabel *labelDate4;
    QLabel *labelDate22;
    QLabel *labelDate0;
    QLabel *labelDate44;
    QLabel *labelDate1;
    QLabel *labelDate3;
    QLabel *labelDate6;
    QLabel *labelDate66;
    QWidget *widget0402;
    QGridLayout *gridLayout_6;
    QLabel *labelWeatherIcon1;
    QLabel *labelWeatherIcon0;
    QLabel *labelWeatherIcon4;
    QLabel *lbWeatherTypeDate0;
    QLabel *labelWeatherIcon5;
    QLabel *labelWeatherIcon2;
    QLabel *labelWeatherIcon3;
    QLabel *lbWeatherTypeDate1;
    QLabel *lbWeatherTypeDate4;
    QLabel *lbWeatherTypeDate3;
    QLabel *labelWeatherIcon6;
    QLabel *lbWeatherTypeDate5;
    QLabel *lbWeatherTypeDate6;
    QLabel *lbWeatherTypeDate2;
    QWidget *widget0403;
    QHBoxLayout *horizontalLayout_7;
    QLabel *labelairq0;
    QLabel *labelairq1;
    QLabel *labelairq2;
    QLabel *labelairq3;
    QLabel *labelairq4;
    QLabel *labelairq5;
    QLabel *labelairq6;
    QWidget *widget0404;
    QWidget *widget0405;
    QWidget *widget0406;
    QWidget *widget0407;
    QGridLayout *gridLayout_5;
    QLabel *labelFL0;
    QLabel *labelFX2;
    QLabel *labelFL1;
    QLabel *labelFL4;
    QLabel *labelFX1;
    QLabel *labelFX5;
    QLabel *labelFL3;
    QLabel *labelFX3;
    QLabel *labelFL2;
    QLabel *labelFX0;
    QLabel *labelFL5;
    QLabel *labelFX4;
    QLabel *labelFX6;
    QLabel *labelFL6;
    QWidget *widget02;
    QHBoxLayout *horizontalLayout_5;
    QLabel *labelWeatherIcon;
    QGridLayout *gridLayout_2;
    QLabel *labelTempRange;
    QLabel *labelweatherType;
    QLabel *labelTmp;
    QSpacerItem *horizontalSpacer;
    QLabel *labelCity;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(884, 480);
        Widget->setAutoFillBackground(false);
        Widget->setStyleSheet(QString::fromUtf8("background-color: rgb(200, 228, 236);"));
        gridLayout_4 = new QGridLayout(Widget);
        gridLayout_4->setObjectName("gridLayout_4");
        widget03 = new QWidget(Widget);
        widget03->setObjectName("widget03");
        widget03->setMaximumSize(QSize(400, 230));
        widget03->setStyleSheet(QString::fromUtf8("background-color: rgb(200, 228, 236); color: rgb(0, 0, 0);"));
        verticalLayout = new QVBoxLayout(widget03);
        verticalLayout->setSpacing(5);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(20, 10, 20, 10);
        labelColdIndex = new QLabel(widget03);
        labelColdIndex->setObjectName("labelColdIndex");
        QFont font;
        font.setPointSize(14);
        font.setBold(false);
        labelColdIndex->setFont(font);
        labelColdIndex->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labelColdIndex->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);

        verticalLayout->addWidget(labelColdIndex);

        labelGanmao = new QLabel(widget03);
        labelGanmao->setObjectName("labelGanmao");
        labelGanmao->setMinimumSize(QSize(0, 38));
        labelGanmao->setMaximumSize(QSize(16777215, 38));
        labelGanmao->setFont(font);
        labelGanmao->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        labelGanmao->setWordWrap(true);
        labelGanmao->setOpenExternalLinks(false);
        labelGanmao->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        verticalLayout->addWidget(labelGanmao);

        widget0301 = new QWidget(widget03);
        widget0301->setObjectName("widget0301");
        widget0301->setStyleSheet(QString::fromUtf8("border-radius: 20px; background-color: rgb(248, 212, 212);"));
        widget0301->setMinimumSize(QSize(350, 120));
        gridLayout = new QGridLayout(widget0301);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setHorizontalSpacing(35);
        gridLayout->setVerticalSpacing(6);
        gridLayout->setContentsMargins(30, -1, 30, 6);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(10, -1, -1, -1);
        labelFXIcon = new QLabel(widget0301);
        labelFXIcon->setObjectName("labelFXIcon");
        labelFXIcon->setMaximumSize(QSize(35, 35));
        labelFXIcon->setPixmap(QPixmap(QString::fromUtf8(":/res/fengxiang.png")));
        labelFXIcon->setScaledContents(true);

        horizontalLayout->addWidget(labelFXIcon);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        labelFXType = new QLabel(widget0301);
        labelFXType->setObjectName("labelFXType");
        labelFXType->setMaximumSize(QSize(16777215, 20));
        QFont font1;
        font1.setPointSize(11);
        labelFXType->setFont(font1);
        labelFXType->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(labelFXType);

        labelFL = new QLabel(widget0301);
        labelFL->setObjectName("labelFL");
        labelFL->setMaximumSize(QSize(16777215, 20));
        labelFL->setFont(font1);
        labelFL->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(labelFL);


        horizontalLayout->addLayout(verticalLayout_2);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(10, -1, -1, -1);
        labelPM25Icon = new QLabel(widget0301);
        labelPM25Icon->setObjectName("labelPM25Icon");
        labelPM25Icon->setMaximumSize(QSize(35, 35));
        labelPM25Icon->setPixmap(QPixmap(QString::fromUtf8(":/res/pm2.5.png")));
        labelPM25Icon->setScaledContents(true);

        horizontalLayout_2->addWidget(labelPM25Icon);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        labelPM25 = new QLabel(widget0301);
        labelPM25->setObjectName("labelPM25");
        labelPM25->setMaximumSize(QSize(16777215, 20));
        labelPM25->setFont(font1);
        labelPM25->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(labelPM25);

        labelPM25Data = new QLabel(widget0301);
        labelPM25Data->setObjectName("labelPM25Data");
        labelPM25Data->setMaximumSize(QSize(16777215, 20));
        labelPM25Data->setFont(font1);
        labelPM25Data->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(labelPM25Data);


        horizontalLayout_2->addLayout(verticalLayout_3);


        gridLayout->addLayout(horizontalLayout_2, 0, 1, 1, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(10, -1, -1, -1);
        labelShiduIcon = new QLabel(widget0301);
        labelShiduIcon->setObjectName("labelShiduIcon");
        labelShiduIcon->setMaximumSize(QSize(35, 35));
        labelShiduIcon->setPixmap(QPixmap(QString::fromUtf8(":/res/shidu.png")));
        labelShiduIcon->setScaledContents(true);

        horizontalLayout_3->addWidget(labelShiduIcon);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName("verticalLayout_4");
        labelShidu = new QLabel(widget0301);
        labelShidu->setObjectName("labelShidu");
        labelShidu->setMaximumSize(QSize(16777215, 20));
        labelShidu->setFont(font1);
        labelShidu->setAlignment(Qt::AlignCenter);

        verticalLayout_4->addWidget(labelShidu);

        labelShiduData = new QLabel(widget0301);
        labelShiduData->setObjectName("labelShiduData");
        labelShiduData->setMaximumSize(QSize(16777215, 20));
        labelShiduData->setFont(font1);
        labelShiduData->setAlignment(Qt::AlignCenter);

        verticalLayout_4->addWidget(labelShiduData);


        horizontalLayout_3->addLayout(verticalLayout_4);


        gridLayout->addLayout(horizontalLayout_3, 1, 0, 1, 1);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setContentsMargins(10, -1, -1, -1);
        labelAirqIcon = new QLabel(widget0301);
        labelAirqIcon->setObjectName("labelAirqIcon");
        labelAirqIcon->setMaximumSize(QSize(35, 35));
        labelAirqIcon->setPixmap(QPixmap(QString::fromUtf8(":/res/kongqizhiliang.png")));
        labelAirqIcon->setScaledContents(true);

        horizontalLayout_4->addWidget(labelAirqIcon);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setSpacing(0);
        verticalLayout_5->setObjectName("verticalLayout_5");
        labelAirq = new QLabel(widget0301);
        labelAirq->setObjectName("labelAirq");
        labelAirq->setMaximumSize(QSize(16777215, 20));
        labelAirq->setFont(font1);
        labelAirq->setAlignment(Qt::AlignCenter);

        verticalLayout_5->addWidget(labelAirq);

        labelAirqData = new QLabel(widget0301);
        labelAirqData->setObjectName("labelAirqData");
        labelAirqData->setMaximumSize(QSize(16777215, 20));
        labelAirqData->setFont(font1);
        labelAirqData->setAlignment(Qt::AlignCenter);

        verticalLayout_5->addWidget(labelAirqData);


        horizontalLayout_4->addLayout(verticalLayout_5);


        gridLayout->addLayout(horizontalLayout_4, 1, 1, 1, 1);


        verticalLayout->addWidget(widget0301);

        verticalLayout->setStretch(0, 1);
        verticalLayout->setStretch(1, 5);

        gridLayout_4->addWidget(widget03, 2, 0, 1, 1);

        widget01 = new QWidget(Widget);
        widget01->setObjectName("widget01");
        widget01->setMaximumSize(QSize(16777215, 50));
        widget01->setStyleSheet(QString::fromUtf8("background-color: rgb(200, 228, 236); color: rgb(0, 0, 0);"));
        horizontalLayout_6 = new QHBoxLayout(widget01);
        horizontalLayout_6->setSpacing(120);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setSpacing(6);
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        horizontalLayout_8->setContentsMargins(-1, -1, 50, -1);
        lineEditCity = new QLineEdit(widget01);
        lineEditCity->setObjectName("lineEditCity");
        lineEditCity->setMaximumSize(QSize(150, 30));
        QFont font2;
        font2.setPointSize(12);
        lineEditCity->setFont(font2);
        lineEditCity->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	border: 2px solid gray;\n"
"	border-radius: 10px;\n"
"	padding: 0 8px;\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius: 5px;\n"
"	selection-background-color: darkgray;\n"
"	\n"
"	color: rgb(0, 0, 0);\n"
"}"));

        horizontalLayout_8->addWidget(lineEditCity);

        pushButton = new QPushButton(widget01);
        pushButton->setObjectName("pushButton");
        pushButton->setMaximumSize(QSize(30, 30));
        pushButton->setStyleSheet(QString::fromUtf8("border-radius: 20px;"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/res/search.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton->setIcon(icon);
        pushButton->setIconSize(QSize(25, 25));

        horizontalLayout_8->addWidget(pushButton);


        horizontalLayout_6->addLayout(horizontalLayout_8);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_2);

        labelCurrentDate = new QLabel(widget01);
        labelCurrentDate->setObjectName("labelCurrentDate");
        QFont font3;
        font3.setFamilies({QString::fromUtf8("Microsoft YaHei UI")});
        font3.setPointSize(15);
        labelCurrentDate->setFont(font3);

        horizontalLayout_6->addWidget(labelCurrentDate);


        gridLayout_4->addWidget(widget01, 0, 0, 1, 2);

        widget04 = new QWidget(Widget);
        widget04->setObjectName("widget04");
        verticalLayout_6 = new QVBoxLayout(widget04);
        verticalLayout_6->setSpacing(3);
        verticalLayout_6->setObjectName("verticalLayout_6");
        verticalLayout_6->setContentsMargins(3, 0, 3, 0);
        widget0401 = new QWidget(widget04);
        widget0401->setObjectName("widget0401");
        gridLayout_3 = new QGridLayout(widget0401);
        gridLayout_3->setObjectName("gridLayout_3");
        gridLayout_3->setVerticalSpacing(0);
        gridLayout_3->setContentsMargins(3, 3, 3, 3);
        labelDate5 = new QLabel(widget0401);
        labelDate5->setObjectName("labelDate5");
        labelDate5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 148, 161);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelDate5->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate5, 0, 5, 1, 1);

        labelDate55 = new QLabel(widget0401);
        labelDate55->setObjectName("labelDate55");
        labelDate55->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 149, 162);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelDate55->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate55, 1, 5, 1, 1);

        labelDate2 = new QLabel(widget0401);
        labelDate2->setObjectName("labelDate2");
        labelDate2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 148, 161);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelDate2->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate2, 0, 2, 1, 1);

        labelDate11 = new QLabel(widget0401);
        labelDate11->setObjectName("labelDate11");
        labelDate11->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 149, 162);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelDate11->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate11, 1, 1, 1, 1);

        labelDate00 = new QLabel(widget0401);
        labelDate00->setObjectName("labelDate00");
        labelDate00->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 149, 162);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelDate00->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate00, 1, 0, 1, 1);

        labelDate33 = new QLabel(widget0401);
        labelDate33->setObjectName("labelDate33");
        labelDate33->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 149, 162);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelDate33->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate33, 1, 3, 1, 1);

        labelDate4 = new QLabel(widget0401);
        labelDate4->setObjectName("labelDate4");
        labelDate4->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 148, 161);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelDate4->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate4, 0, 4, 1, 1);

        labelDate22 = new QLabel(widget0401);
        labelDate22->setObjectName("labelDate22");
        labelDate22->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 149, 162);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelDate22->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate22, 1, 2, 1, 1);

        labelDate0 = new QLabel(widget0401);
        labelDate0->setObjectName("labelDate0");
        labelDate0->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 148, 161);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelDate0->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate0, 0, 0, 1, 1);

        labelDate44 = new QLabel(widget0401);
        labelDate44->setObjectName("labelDate44");
        labelDate44->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 149, 162);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelDate44->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate44, 1, 4, 1, 1);

        labelDate1 = new QLabel(widget0401);
        labelDate1->setObjectName("labelDate1");
        labelDate1->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 148, 161);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelDate1->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate1, 0, 1, 1, 1);

        labelDate3 = new QLabel(widget0401);
        labelDate3->setObjectName("labelDate3");
        labelDate3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 148, 161);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelDate3->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate3, 0, 3, 1, 1);

        labelDate6 = new QLabel(widget0401);
        labelDate6->setObjectName("labelDate6");
        labelDate6->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 148, 161);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelDate6->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate6, 0, 6, 1, 1);

        labelDate66 = new QLabel(widget0401);
        labelDate66->setObjectName("labelDate66");
        labelDate66->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(31, 149, 162);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelDate66->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(labelDate66, 1, 6, 1, 1);


        verticalLayout_6->addWidget(widget0401);

        widget0402 = new QWidget(widget04);
        widget0402->setObjectName("widget0402");
        widget0402->setMaximumSize(QSize(16777215, 16777215));
        gridLayout_6 = new QGridLayout(widget0402);
        gridLayout_6->setObjectName("gridLayout_6");
        gridLayout_6->setVerticalSpacing(0);
        gridLayout_6->setContentsMargins(3, 3, 3, 3);
        labelWeatherIcon1 = new QLabel(widget0402);
        labelWeatherIcon1->setObjectName("labelWeatherIcon1");
        labelWeatherIcon1->setMaximumSize(QSize(160, 160));
        labelWeatherIcon1->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        labelWeatherIcon1->setPixmap(QPixmap(QString::fromUtf8(":/res/duoyun.png")));
        labelWeatherIcon1->setScaledContents(true);
        labelWeatherIcon1->setAlignment(Qt::AlignCenter);

        gridLayout_6->addWidget(labelWeatherIcon1, 1, 1, 1, 1);

        labelWeatherIcon0 = new QLabel(widget0402);
        labelWeatherIcon0->setObjectName("labelWeatherIcon0");
        labelWeatherIcon0->setMaximumSize(QSize(60, 60));
        labelWeatherIcon0->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(255, 170, 255);\n"
"background-color: rgb(170, 170, 255);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelWeatherIcon0->setPixmap(QPixmap(QString::fromUtf8(":/res/duoyun.png")));
        labelWeatherIcon0->setScaledContents(true);
        labelWeatherIcon0->setAlignment(Qt::AlignCenter);

        gridLayout_6->addWidget(labelWeatherIcon0, 1, 0, 1, 1);

        labelWeatherIcon4 = new QLabel(widget0402);
        labelWeatherIcon4->setObjectName("labelWeatherIcon4");
        labelWeatherIcon4->setMaximumSize(QSize(60, 60));
        labelWeatherIcon4->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        labelWeatherIcon4->setPixmap(QPixmap(QString::fromUtf8(":/res/duoyun.png")));
        labelWeatherIcon4->setScaledContents(true);
        labelWeatherIcon4->setAlignment(Qt::AlignCenter);

        gridLayout_6->addWidget(labelWeatherIcon4, 1, 4, 1, 1);

        lbWeatherTypeDate0 = new QLabel(widget0402);
        lbWeatherTypeDate0->setObjectName("lbWeatherTypeDate0");
        lbWeatherTypeDate0->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        lbWeatherTypeDate0->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        gridLayout_6->addWidget(lbWeatherTypeDate0, 2, 0, 1, 1);

        labelWeatherIcon5 = new QLabel(widget0402);
        labelWeatherIcon5->setObjectName("labelWeatherIcon5");
        labelWeatherIcon5->setMaximumSize(QSize(60, 60));
        labelWeatherIcon5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        labelWeatherIcon5->setPixmap(QPixmap(QString::fromUtf8(":/res/duoyun.png")));
        labelWeatherIcon5->setScaledContents(true);
        labelWeatherIcon5->setAlignment(Qt::AlignCenter);

        gridLayout_6->addWidget(labelWeatherIcon5, 1, 5, 1, 1);

        labelWeatherIcon2 = new QLabel(widget0402);
        labelWeatherIcon2->setObjectName("labelWeatherIcon2");
        labelWeatherIcon2->setMaximumSize(QSize(60, 60));
        labelWeatherIcon2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        labelWeatherIcon2->setPixmap(QPixmap(QString::fromUtf8(":/res/duoyun.png")));
        labelWeatherIcon2->setScaledContents(true);
        labelWeatherIcon2->setAlignment(Qt::AlignCenter);

        gridLayout_6->addWidget(labelWeatherIcon2, 1, 2, 1, 1);

        labelWeatherIcon3 = new QLabel(widget0402);
        labelWeatherIcon3->setObjectName("labelWeatherIcon3");
        labelWeatherIcon3->setMaximumSize(QSize(60, 60));
        labelWeatherIcon3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        labelWeatherIcon3->setPixmap(QPixmap(QString::fromUtf8(":/res/duoyun.png")));
        labelWeatherIcon3->setScaledContents(true);
        labelWeatherIcon3->setAlignment(Qt::AlignCenter);

        gridLayout_6->addWidget(labelWeatherIcon3, 1, 3, 1, 1);

        lbWeatherTypeDate1 = new QLabel(widget0402);
        lbWeatherTypeDate1->setObjectName("lbWeatherTypeDate1");
        lbWeatherTypeDate1->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        lbWeatherTypeDate1->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        gridLayout_6->addWidget(lbWeatherTypeDate1, 2, 1, 1, 1);

        lbWeatherTypeDate4 = new QLabel(widget0402);
        lbWeatherTypeDate4->setObjectName("lbWeatherTypeDate4");
        lbWeatherTypeDate4->setMaximumSize(QSize(16777215, 16777215));
        lbWeatherTypeDate4->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        lbWeatherTypeDate4->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        gridLayout_6->addWidget(lbWeatherTypeDate4, 2, 4, 1, 1);

        lbWeatherTypeDate3 = new QLabel(widget0402);
        lbWeatherTypeDate3->setObjectName("lbWeatherTypeDate3");
        lbWeatherTypeDate3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        lbWeatherTypeDate3->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        gridLayout_6->addWidget(lbWeatherTypeDate3, 2, 3, 1, 1);

        labelWeatherIcon6 = new QLabel(widget0402);
        labelWeatherIcon6->setObjectName("labelWeatherIcon6");
        labelWeatherIcon6->setMaximumSize(QSize(60, 60));
        labelWeatherIcon6->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        labelWeatherIcon6->setPixmap(QPixmap(QString::fromUtf8(":/res/duoyun.png")));
        labelWeatherIcon6->setScaledContents(true);
        labelWeatherIcon6->setAlignment(Qt::AlignCenter);

        gridLayout_6->addWidget(labelWeatherIcon6, 1, 6, 1, 1);

        lbWeatherTypeDate5 = new QLabel(widget0402);
        lbWeatherTypeDate5->setObjectName("lbWeatherTypeDate5");
        lbWeatherTypeDate5->setMaximumSize(QSize(16777215, 16777215));
        lbWeatherTypeDate5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        lbWeatherTypeDate5->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        gridLayout_6->addWidget(lbWeatherTypeDate5, 2, 5, 1, 1);

        lbWeatherTypeDate6 = new QLabel(widget0402);
        lbWeatherTypeDate6->setObjectName("lbWeatherTypeDate6");
        lbWeatherTypeDate6->setMaximumSize(QSize(16777215, 16777215));
        lbWeatherTypeDate6->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        lbWeatherTypeDate6->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        gridLayout_6->addWidget(lbWeatherTypeDate6, 2, 6, 1, 1);

        lbWeatherTypeDate2 = new QLabel(widget0402);
        lbWeatherTypeDate2->setObjectName("lbWeatherTypeDate2");
        lbWeatherTypeDate2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(37, 37, 37);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;\n"
"background-color: rgb(170, 170, 255);"));
        lbWeatherTypeDate2->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        gridLayout_6->addWidget(lbWeatherTypeDate2, 2, 2, 1, 1);


        verticalLayout_6->addWidget(widget0402);

        widget0403 = new QWidget(widget04);
        widget0403->setObjectName("widget0403");
        horizontalLayout_7 = new QHBoxLayout(widget0403);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        horizontalLayout_7->setContentsMargins(3, 3, 3, 3);
        labelairq0 = new QLabel(widget0403);
        labelairq0->setObjectName("labelairq0");
        labelairq0->setFont(font1);
        labelairq0->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255); background-color: rgb(255, 182, 193); border-radius: 8px;"));
        labelairq0->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(labelairq0);

        labelairq1 = new QLabel(widget0403);
        labelairq1->setObjectName("labelairq1");
        labelairq1->setFont(font1);
        labelairq1->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255); background-color: rgb(135, 206, 250); border-radius: 8px;"));
        labelairq1->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(labelairq1);

        labelairq2 = new QLabel(widget0403);
        labelairq2->setObjectName("labelairq2");
        labelairq2->setFont(font1);
        labelairq2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255); background-color: rgb(255, 192, 203); border-radius: 8px;"));
        labelairq2->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(labelairq2);

        labelairq3 = new QLabel(widget0403);
        labelairq3->setObjectName("labelairq3");
        labelairq3->setFont(font1);
        labelairq3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(120, 168, 38);\n"
"border-radius: 8px;\n"
"background-color: rgb(201, 53, 64);"));
        labelairq3->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(labelairq3);

        labelairq4 = new QLabel(widget0403);
        labelairq4->setObjectName("labelairq4");
        labelairq4->setFont(font1);
        labelairq4->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"border-radius: 8px;\n"
"background-color: rgb(133, 22, 142);"));
        labelairq4->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(labelairq4);

        labelairq5 = new QLabel(widget0403);
        labelairq5->setObjectName("labelairq5");
        labelairq5->setFont(font1);
        labelairq5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(120, 168, 38);\n"
"border-radius: 8px;"));
        labelairq5->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(labelairq5);

        labelairq6 = new QLabel(widget0403);
        labelairq6->setObjectName("labelairq6");
        labelairq6->setFont(font1);
        labelairq6->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(120, 168, 38);\n"
"border-radius: 8px;"));
        labelairq6->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(labelairq6);


        verticalLayout_6->addWidget(widget0403);

        widget0404 = new QWidget(widget04);
        widget0404->setObjectName("widget0404");
        widget0404->setStyleSheet(QString::fromUtf8("background-color: rgb(200, 228, 236); border-radius: 8px;"));

        verticalLayout_6->addWidget(widget0404);

        widget0405 = new QWidget(widget04);
        widget0405->setObjectName("widget0405");
        widget0405->setStyleSheet(QString::fromUtf8("background-color: rgb(200, 228, 236); border-radius: 8px;"));

        verticalLayout_6->addWidget(widget0405);

        widget0406 = new QWidget(widget04);
        widget0406->setObjectName("widget0406");
        widget0406->setStyleSheet(QString::fromUtf8("background-color: rgb(200, 228, 236); border-radius: 8px;"));

        verticalLayout_6->addWidget(widget0406);

        widget0407 = new QWidget(widget04);
        widget0407->setObjectName("widget0407");
        gridLayout_5 = new QGridLayout(widget0407);
        gridLayout_5->setObjectName("gridLayout_5");
        gridLayout_5->setHorizontalSpacing(3);
        gridLayout_5->setVerticalSpacing(0);
        gridLayout_5->setContentsMargins(3, 3, 3, 3);
        labelFL0 = new QLabel(widget0407);
        labelFL0->setObjectName("labelFL0");
        labelFL0->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelFL0->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFL0, 2, 0, 1, 1);

        labelFX2 = new QLabel(widget0407);
        labelFX2->setObjectName("labelFX2");
        labelFX2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelFX2->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFX2, 0, 2, 1, 1);

        labelFL1 = new QLabel(widget0407);
        labelFL1->setObjectName("labelFL1");
        labelFL1->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelFL1->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFL1, 2, 1, 1, 1);

        labelFL4 = new QLabel(widget0407);
        labelFL4->setObjectName("labelFL4");
        labelFL4->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelFL4->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFL4, 2, 4, 1, 1);

        labelFX1 = new QLabel(widget0407);
        labelFX1->setObjectName("labelFX1");
        labelFX1->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelFX1->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFX1, 0, 1, 1, 1);

        labelFX5 = new QLabel(widget0407);
        labelFX5->setObjectName("labelFX5");
        labelFX5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelFX5->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFX5, 0, 5, 1, 1);

        labelFL3 = new QLabel(widget0407);
        labelFL3->setObjectName("labelFL3");
        labelFL3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelFL3->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFL3, 2, 3, 1, 1);

        labelFX3 = new QLabel(widget0407);
        labelFX3->setObjectName("labelFX3");
        labelFX3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelFX3->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFX3, 0, 3, 1, 1);

        labelFL2 = new QLabel(widget0407);
        labelFL2->setObjectName("labelFL2");
        labelFL2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelFL2->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFL2, 2, 2, 1, 1);

        labelFX0 = new QLabel(widget0407);
        labelFX0->setObjectName("labelFX0");
        labelFX0->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelFX0->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFX0, 0, 0, 1, 1);

        labelFL5 = new QLabel(widget0407);
        labelFL5->setObjectName("labelFL5");
        labelFL5->setMaximumSize(QSize(16777215, 20));
        labelFL5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelFL5->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFL5, 2, 5, 1, 1);

        labelFX4 = new QLabel(widget0407);
        labelFX4->setObjectName("labelFX4");
        labelFX4->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelFX4->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFX4, 0, 4, 1, 1);

        labelFX6 = new QLabel(widget0407);
        labelFX6->setObjectName("labelFX6");
        labelFX6->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-bottom-left-radius: 0px;\n"
"border-bottom-right-radius: 0px;"));
        labelFX6->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFX6, 0, 6, 1, 1);

        labelFL6 = new QLabel(widget0407);
        labelFL6->setObjectName("labelFL6");
        labelFL6->setMaximumSize(QSize(16777215, 20));
        labelFL6->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(70, 113, 148);\n"
"border-radius: 8px;\n"
"border-top-left-radius: 0px;\n"
"border-top-right-radius: 0px;"));
        labelFL6->setAlignment(Qt::AlignCenter);

        gridLayout_5->addWidget(labelFL6, 2, 6, 1, 1);


        verticalLayout_6->addWidget(widget0407);

        verticalLayout_6->setStretch(0, 4);
        verticalLayout_6->setStretch(1, 7);
        verticalLayout_6->setStretch(2, 4);
        verticalLayout_6->setStretch(3, 10);
        verticalLayout_6->setStretch(4, 10);
        verticalLayout_6->setStretch(5, 5);

        gridLayout_4->addWidget(widget04, 1, 1, 2, 1);

        widget02 = new QWidget(Widget);
        widget02->setObjectName("widget02");
        widget02->setMaximumSize(QSize(400, 150));
        widget02->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);"));
        horizontalLayout_5 = new QHBoxLayout(widget02);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        labelWeatherIcon = new QLabel(widget02);
        labelWeatherIcon->setObjectName("labelWeatherIcon");
        labelWeatherIcon->setMaximumSize(QSize(160, 160));
        labelWeatherIcon->setPixmap(QPixmap(QString::fromUtf8(":/res/qing.png")));
        labelWeatherIcon->setScaledContents(true);

        horizontalLayout_5->addWidget(labelWeatherIcon);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        labelTempRange = new QLabel(widget02);
        labelTempRange->setObjectName("labelTempRange");
        QFont font4;
        font4.setPointSize(13);
        labelTempRange->setFont(font4);
        labelTempRange->setAlignment(Qt::AlignCenter);

        gridLayout_2->addWidget(labelTempRange, 1, 1, 1, 1);

        labelweatherType = new QLabel(widget02);
        labelweatherType->setObjectName("labelweatherType");
        labelweatherType->setFont(font4);
        labelweatherType->setAlignment(Qt::AlignCenter);

        gridLayout_2->addWidget(labelweatherType, 1, 0, 1, 1);

        labelTmp = new QLabel(widget02);
        labelTmp->setObjectName("labelTmp");
        QFont font5;
        font5.setFamilies({QString::fromUtf8("Microsoft YaHei UI")});
        font5.setPointSize(36);
        font5.setBold(true);
        font5.setStyleStrategy(QFont::PreferDefault);
        labelTmp->setFont(font5);
        labelTmp->setScaledContents(false);
        labelTmp->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);

        gridLayout_2->addWidget(labelTmp, 0, 0, 1, 2);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_2->addItem(horizontalSpacer, 1, 2, 1, 1);

        labelCity = new QLabel(widget02);
        labelCity->setObjectName("labelCity");
        QFont font6;
        font6.setFamilies({QString::fromUtf8("Microsoft YaHei UI")});
        font6.setPointSize(18);
        labelCity->setFont(font6);
        labelCity->setAlignment(Qt::AlignCenter);

        gridLayout_2->addWidget(labelCity, 0, 3, 1, 1);


        horizontalLayout_5->addLayout(gridLayout_2);


        gridLayout_4->addWidget(widget02, 1, 0, 1, 1);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        labelColdIndex->setText(QCoreApplication::translate("Widget", "\346\204\237\345\206\222\346\214\207\346\225\260\357\274\232--", nullptr));
        labelGanmao->setText(QCoreApplication::translate("Widget", "\347\251\272\346\260\224\350\264\250\351\207\217\345\217\257\346\216\245\345\217\227\357\274\214\344\275\206\346\237\220\344\272\233\346\261\241\346\237\223\347\211\251\345\217\257\350\203\275\345\257\271\346\236\201\345\260\221\346\225\260\345\274\202\345\270\270\346\225\217\346\204\237\344\272\272\347\276\244\345\201\245\345\272\267\346\234\211\350\276\203\345\274\261\345\275\261\345\223\215\343\200\202", nullptr));
        labelFXIcon->setText(QString());
        labelFXType->setText(QCoreApplication::translate("Widget", "\344\270\234\345\215\227\351\243\216", nullptr));
        labelFL->setText(QCoreApplication::translate("Widget", "2\347\272\247", nullptr));
        labelPM25Icon->setText(QString());
        labelPM25->setText(QCoreApplication::translate("Widget", "PM2.5", nullptr));
        labelPM25Data->setText(QCoreApplication::translate("Widget", "24", nullptr));
        labelShiduIcon->setText(QString());
        labelShidu->setText(QCoreApplication::translate("Widget", "\346\271\277\345\272\246", nullptr));
        labelShiduData->setText(QCoreApplication::translate("Widget", "85%", nullptr));
        labelAirqIcon->setText(QString());
        labelAirq->setText(QCoreApplication::translate("Widget", "\344\274\230", nullptr));
        labelAirqData->setText(QCoreApplication::translate("Widget", "\344\274\230", nullptr));
        lineEditCity->setInputMask(QString());
        pushButton->setText(QString());
#if QT_CONFIG(statustip)
        labelCurrentDate->setStatusTip(QCoreApplication::translate("Widget", "1", nullptr));
#endif // QT_CONFIG(statustip)
        labelCurrentDate->setText(QCoreApplication::translate("Widget", "2024/11/15  \346\230\237\346\234\237\344\272\224", nullptr));
        labelDate5->setText(QString());
        labelDate55->setText(QString());
        labelDate2->setText(QString());
        labelDate11->setText(QString());
        labelDate00->setText(QCoreApplication::translate("Widget", "11/15", nullptr));
        labelDate33->setText(QString());
        labelDate4->setText(QString());
        labelDate22->setText(QString());
        labelDate0->setText(QCoreApplication::translate("Widget", "\344\273\212\345\244\251", nullptr));
        labelDate44->setText(QString());
        labelDate1->setText(QString());
        labelDate3->setText(QString());
        labelDate6->setText(QString());
        labelDate66->setText(QString());
        labelWeatherIcon1->setText(QString());
        labelWeatherIcon0->setText(QString());
        labelWeatherIcon4->setText(QString());
        lbWeatherTypeDate0->setText(QCoreApplication::translate("Widget", "\345\244\232\344\272\221", nullptr));
        labelWeatherIcon5->setText(QString());
        labelWeatherIcon2->setText(QString());
        labelWeatherIcon3->setText(QString());
        lbWeatherTypeDate1->setText(QString());
        lbWeatherTypeDate4->setText(QString());
        lbWeatherTypeDate3->setText(QString());
        labelWeatherIcon6->setText(QString());
        lbWeatherTypeDate5->setText(QString());
        lbWeatherTypeDate6->setText(QString());
        lbWeatherTypeDate2->setText(QString());
        labelairq0->setText(QCoreApplication::translate("Widget", "\344\274\230", nullptr));
        labelairq1->setText(QString());
        labelairq2->setText(QString());
        labelairq3->setText(QString());
        labelairq4->setText(QString());
        labelairq5->setText(QString());
        labelairq6->setText(QString());
        labelFL0->setText(QCoreApplication::translate("Widget", "2\347\272\247", nullptr));
        labelFX2->setText(QString());
        labelFL1->setText(QString());
        labelFL4->setText(QString());
        labelFX1->setText(QString());
        labelFX5->setText(QString());
        labelFL3->setText(QString());
        labelFX3->setText(QString());
        labelFL2->setText(QString());
        labelFX0->setText(QCoreApplication::translate("Widget", "\344\270\234\345\215\227\351\243\216", nullptr));
        labelFL5->setText(QString());
        labelFX4->setText(QString());
        labelFX6->setText(QString());
        labelFL6->setText(QString());
        labelWeatherIcon->setText(QString());
        labelTempRange->setText(QCoreApplication::translate("Widget", "20~26\342\204\203", nullptr));
        labelweatherType->setText(QCoreApplication::translate("Widget", "\346\231\264\345\244\251", nullptr));
        labelTmp->setText(QCoreApplication::translate("Widget", "23\302\260", nullptr));
        labelCity->setText(QCoreApplication::translate("Widget", "\346\235\255\345\267\236\345\270\202", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
