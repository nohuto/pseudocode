/*
 * XREFs of IdpQosShutdown @ 0x1C02563E0
 * Callers:
 *     IdpMainShutdown @ 0x1C0234A90 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014C8D4 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014CDB4 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C014D664 (WfpDestroyFastRWLock.c)
 *     IdpQosDeleteAllFlows @ 0x1C0255F5C (IdpQosDeleteAllFlows.c)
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
