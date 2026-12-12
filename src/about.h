#pragma once

class QString;
class QWidget;

void displayPlainText(const QString &contents, const QString &title, bool largeWindow = false);
void displayDoc(const QString &path, const QString &title, bool largeWindow = false);
void displayHelpDoc(const QString &path, const QString &title);
void displayAboutMsgBox(const QString &title, const QString &message, const QString &licensePath,
                        const QString &licenseTitle, QWidget *parent = nullptr);
