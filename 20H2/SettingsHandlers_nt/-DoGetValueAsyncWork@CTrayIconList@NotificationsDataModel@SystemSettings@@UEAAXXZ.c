/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800BA1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B9B80 (-EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  DWORD dwindex; // [rsp+60h] [rbp+18h] BYREF

  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    if ( !byte_180398EAA && qword_180398E90 )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180398E90, &dwindex);
    if ( dword_180398F20 >= 0 )
    {
      CoIncrementMTAUsage(this + 37);
      SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems((SystemSettings::NotificationsDataModel::CTrayIconListHelper *)(this + 38));
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
