/*
 * XREFs of WfpCleanupTimerManager @ 0x1C00D0908
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x1C00D08C0 (WfpAleBfeWatchDogShutdown.c)
 *     IdpMainShutdown @ 0x1C0236B84 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpSysTimerModuleShutdown @ 0x1C00D0944 (WfpSysTimerModuleShutdown.c)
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
