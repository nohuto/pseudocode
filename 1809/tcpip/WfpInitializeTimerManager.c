/*
 * XREFs of WfpInitializeTimerManager @ 0x1C00BADC0
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00B9548 (WfpAleBfeWatchDogInitalize.c)
 *     IPSecInitAllModules @ 0x1C02351C4 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C025AB98 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpSysTimerModuleInit @ 0x1C00BAE34 (WfpSysTimerModuleInit.c)
 *     WfpCreateFastRWLock @ 0x1C00BB630 (WfpCreateFastRWLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpInitializeTimerManager(PVOID Object, PNDIS_RW_LOCK_EX *a2)
{
  __int64 FastRWLock; // rdi

  memset(a2, 0, 0x100uLL);
  FastRWLock = WfpCreateFastRWLock(a2);
  if ( FastRWLock || (*((_DWORD *)a2 + 2) = 1, (FastRWLock = WfpSysTimerModuleInit(Object, a2 + 8)) != 0) )
  {
    NdisFreeRWLock(*a2);
    *a2 = 0LL;
    *((_DWORD *)a2 + 2) = 0;
    if ( FastRWLock )
      WfpReportError(FastRWLock, (int)"WfpInitializeTimerManager");
  }
  return FastRWLock;
}
