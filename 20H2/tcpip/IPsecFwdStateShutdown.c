/*
 * XREFs of IPsecFwdStateShutdown @ 0x1C024C048
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023D3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014C8D4 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014CDB4 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C014D664 (WfpDestroyFastRWLock.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C024B7EC (IPsecDeleteAllFwdStateEntries.c)
 */

void IPsecFwdStateShutdown()
{
  if ( gEtwResourceFlowLogHandle )
  {
    EtwUnregister(gEtwResourceFlowLogHandle);
    gEtwResourceFlowLogHandle = 0LL;
  }
  if ( gIPsecFwdStateTableInit )
  {
    IPsecDeleteAllFwdStateEntries();
    WfpHashtableDestroy(&gIPsecFwdStateTable, 0LL);
    gIPsecFwdStateTableInit = 0;
  }
  if ( gIPsecFwdStateTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
  if ( gIPsecFwdStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIPsecFwdStateLookaside);
    gIPsecFwdStateLookasideInit = 0;
  }
}
