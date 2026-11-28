/*
 * XREFs of ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800749B0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180061B10 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetFromHandle(
        CImmersiveMonitorManager *this,
        HMONITOR a2,
        struct IImmersiveMonitor **a3)
{
  unsigned int v6; // ebx
  struct _DPA *v7; // rcx
  __int64 pData; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  HMONITOR v11; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v6 = *((_BYTE *)this + 272) == 0 ? 0x8007139F : 0;
  if ( *((_BYTE *)this + 272) )
  {
    *a3 = 0LL;
    v7 = (struct _DPA *)*((_QWORD *)this + 17);
    pData = 0LL;
    v10 = 0;
    v11 = a2;
    DPA_EnumCallback(v7, (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
    if ( pData )
      v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))(pData + 16))(
             *(_QWORD *)(pData + 16),
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             a3);
    else
      v6 = -2147023728;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return v6;
}
