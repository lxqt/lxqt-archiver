#ifndef ARCHIVERERROR_H
#define ARCHIVERERROR_H

#include <QObject>
#include <QString>
#include "core/fr-archive.h"

class QWidget;

class ArchiverError {
public:
    ArchiverError();

    ArchiverError(FrProcError* err, GList* output = nullptr);

    bool hasError() const;

    FrProcErrorType type() const;

    int status() const;

    GQuark domain() const;

    int code() const;

    QString message() const;

    // shows the message, with the command's own error output as details
    void showDialog(QWidget* parent) const;

private:
    FrProcErrorType type_;
    int status_;
    GQuark domain_;
    int code_;
    QString message_;
    QString details_;
};


Q_DECLARE_METATYPE(ArchiverError)


#endif // ARCHIVERERROR_H
