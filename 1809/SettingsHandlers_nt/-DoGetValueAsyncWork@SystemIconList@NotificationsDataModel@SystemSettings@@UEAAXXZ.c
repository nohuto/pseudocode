/*
 * XREFs of ?DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x180103130
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x180103254 (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::SystemIconList::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    CoIncrementMTAUsage(this + 37);
    SystemSettings::NotificationsDataModel::SystemIconListHelper::EnumerateTrayItems((SystemSettings::NotificationsDataModel::SystemIconListHelper *)(this + 38));
    RoUninitialize(v3, v2);
  }
}
