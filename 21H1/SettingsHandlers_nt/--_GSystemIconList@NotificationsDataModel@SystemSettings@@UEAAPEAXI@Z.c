/*
 * XREFs of ??_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BDBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800BDD20 (--1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::SystemIconList *__fastcall SystemSettings::NotificationsDataModel::SystemIconList::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::SystemIconList *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::SystemIconList::~SystemIconList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
