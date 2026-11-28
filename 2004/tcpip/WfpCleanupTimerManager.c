/*
 * XREFs of WfpCleanupTimerManager @ 0x1C014C334
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x1C01402B0 (WfpAleBfeWatchDogShutdown.c)
 *     IdpMainShutdown @ 0x1C0232A60 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpSysTimerModuleShutdown @ 0x1C014C780 (WfpSysTimerModuleShutdown.c)
 */

void __fastcall WfpCleanupTimerManager(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 8) )
  {
    *(_DWORD *)(a1 + 8) = 0;
    WfpSysTimerModuleShutdown((PNPAGED_LOOKASIDE_LIST)(a1 + 64));
    NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
    *(_QWORD *)a1 = 0LL;
  }
}
