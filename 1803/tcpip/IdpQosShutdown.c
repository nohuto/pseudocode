/*
 * XREFs of IdpQosShutdown @ 0x1C0231398
 * Callers:
 *     IdpMainShutdown @ 0x1C0210C70 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C0143534 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C01440C0 (WfpDestroyFastRWLock.c)
 *     IdpQosDeleteAllFlows @ 0x1C0230F5C (IdpQosDeleteAllFlows.c)
 */

void IdpQosShutdown()
{
  if ( gIdpQosFlowTableInit )
  {
    IdpQosDeleteAllFlows();
    WfpHashtableDestroy(&gIdpQosFlowTable, 0LL);
    gIdpQosFlowTableInit = 0;
  }
  if ( gIdpQosFlowTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock);
  if ( gIdpQosFlowLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpQosFlowLookaside);
    gIdpQosFlowLookasideInit = 0;
  }
  if ( gIdpQosPacerCreateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpQosPacerCreateLookaside);
    gIdpQosPacerCreateLookasideInit = 0;
  }
}
