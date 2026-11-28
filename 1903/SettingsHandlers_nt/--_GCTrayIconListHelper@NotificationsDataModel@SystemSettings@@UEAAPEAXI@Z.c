/*
 * XREFs of ??_GCTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18011A170
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x180119DB4 (--1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListHelper::~CTrayIconListHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
