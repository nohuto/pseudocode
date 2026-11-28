/*
 * XREFs of IdpQosShutdown @ 0x1C0256590
 * Callers:
 *     IdpMainShutdown @ 0x1C0236B84 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C0176A9C (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0176BFC (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C0177034 (WfpDestroyFastRWLock.c)
 *     IdpQosDeleteAllFlows @ 0x1C025619C (IdpQosDeleteAllFlows.c)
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
