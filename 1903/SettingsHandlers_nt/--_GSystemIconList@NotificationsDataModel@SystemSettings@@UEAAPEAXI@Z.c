/*
 * XREFs of ??_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18011DF10
 * Callers:
 *     <none>
 * Callees:
 *     ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18011DC44 (--1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::NotificationsDataModel::SystemIconList::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::SystemIconList::~SystemIconList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
