/*
 * XREFs of ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800292D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800296E8 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetFromHandle(
        CImmersiveMonitorManager *this,
        HMONITOR a2,
        struct IImmersiveMonitor **a3)
{
  unsigned int ImmersiveMonitor; // ebx

  *a3 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  ImmersiveMonitor = *((_BYTE *)this + 272) == 0 ? 0x8007139F : 0;
  if ( *((_BYTE *)this + 272) )
    ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                         (char *)this - 96,
                         0LL,
                         a2,
                         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                         a3);
  ReleaseSRWLockExclusive(&SRWLock);
  return ImmersiveMonitor;
}
