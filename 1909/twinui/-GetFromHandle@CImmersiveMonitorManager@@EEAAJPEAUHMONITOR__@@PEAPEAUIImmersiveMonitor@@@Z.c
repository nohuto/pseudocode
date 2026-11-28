/*
 * XREFs of ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18006D800
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180060A00 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetFromHandle(
        CImmersiveMonitorManager *this,
        HMONITOR a2,
        struct IImmersiveMonitor **a3)
{
  struct _DPA *v6; // rcx
  unsigned int v7; // ebx
  __int64 pData; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  HMONITOR v11; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  if ( *((_BYTE *)this + 280) )
  {
    *a3 = 0LL;
    v6 = (struct _DPA *)*((_QWORD *)this + 17);
    pData = 0LL;
    v10 = 0;
    v11 = a2;
    DPA_EnumCallback(v6, (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
    if ( pData )
      v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))(pData + 16))(
             *(_QWORD *)(pData + 16),
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             a3);
    else
      v7 = -2147023728;
  }
  else
  {
    v7 = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return v7;
}
