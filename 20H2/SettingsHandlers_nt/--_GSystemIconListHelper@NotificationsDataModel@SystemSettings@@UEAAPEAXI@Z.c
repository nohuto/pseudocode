/*
 * XREFs of ??_GSystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BF1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800BF100 (--1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::SystemIconListHelper *__fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::SystemIconListHelper::~SystemIconListHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
