/*
 * XREFs of ?GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z @ 0x18024EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800296E8 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetFromIdentity(
        CImmersiveMonitorManager *this,
        int a2,
        struct IImmersiveMonitor **a3)
{
  unsigned int ImmersiveMonitor; // ebx
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  ImmersiveMonitor = *((_BYTE *)this + 272) == 0 ? 0x8007139F : 0;
  if ( *((_BYTE *)this + 272) )
    ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                         (__int64)this - 96,
                         1,
                         (__int64)&v7,
                         (__int64)&GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                         a3);
  ReleaseSRWLockExclusive(&SRWLock);
  return ImmersiveMonitor;
}
