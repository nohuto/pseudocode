/*
 * XREFs of ??_GCTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B7DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B7E10 (--1CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayEnabledToggle *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayEnabledToggle::~CTrayEnabledToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
