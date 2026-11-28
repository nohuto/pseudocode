/*
 * XREFs of WfpInitializeTimerManager @ 0x1C00AA14C
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00A9344 (WfpAleBfeWatchDogInitalize.c)
 *     IPSecInitAllModules @ 0x1C02391C4 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C025E548 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpSysTimerModuleInit @ 0x1C00AA1C0 (WfpSysTimerModuleInit.c)
 *     WfpCreateFastRWLock @ 0x1C00AA984 (WfpCreateFastRWLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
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
