//
// Created by Leonov Oleksandr on 4/24/26.
//

#pragma once
#include <QString>
#include <QDateTime>

namespace bluise {

struct Game {
    QString id;
    QString title;
    QString executable;
    QString workingDirectory;
    QString savePath;
    QString coverFileName;
    int realeseYear = 0;
    qint64 playtimeSeconds = 0;
    QDateTime lastPlayed;
    bool installed = true;

    bool operator==(const Game& other) const;
};

}