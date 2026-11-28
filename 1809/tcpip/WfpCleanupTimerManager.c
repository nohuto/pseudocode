/*
 * XREFs of WfpCleanupTimerManager @ 0x1C00B98B8
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x1C00B9870 (WfpAleBfeWatchDogShutdown.c)
 *     IdpMainShutdown @ 0x1C0232B14 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpSysTimerModuleShutdown @ 0x1C00B98F4 (WfpSysTimerModuleShutdown.c)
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
