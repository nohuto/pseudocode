/*
 * XREFs of ??_GCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FE970
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800FE638 (--1CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayNotifyImpl *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::~CTrayNotifyImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
