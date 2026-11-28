/*
 * XREFs of ??_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0830
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800F04E4 (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayIconList *__fastcall SystemSettings::NotificationsDataModel::CTrayIconList::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconList::~CTrayIconList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
