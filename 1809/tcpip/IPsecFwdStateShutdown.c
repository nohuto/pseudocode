/*
 * XREFs of IPsecFwdStateShutdown @ 0x1C0248578
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C017502C (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C017518C (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C01755AC (WfpDestroyFastRWLock.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0247E10 (IPsecDeleteAllFwdStateEntries.c)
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
