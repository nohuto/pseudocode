/*
 * XREFs of ?GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z @ 0x1802D83F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1802D9D8C (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetFromIdentity(
        CImmersiveMonitorManager *this,
        unsigned int identity,
        IImmersiveMonitor **ppMonitor)
{
  unsigned int ImmersiveMonitor; // ebx
  unsigned int pFindData; // [rsp+48h] [rbp+10h] BYREF

  pFindData = identity;
  *ppMonitor = 0LL;
  AcquireSRWLockExclusive(&g_MMLock);
  if ( LOBYTE(this->_spFilter.ptr_) )
    ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                         (CImmersiveMonitorManager *)((char *)this - 96),
                         FMH_BYIDENTITY,
                         &pFindData,
                         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                         (void **)ppMonitor);
  else
    ImmersiveMonitor = -2147019873;
  ReleaseSRWLockExclusive(&g_MMLock);
  return ImmersiveMonitor;
}
