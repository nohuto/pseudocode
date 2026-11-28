/*
 * XREFs of IdpQosInit @ 0x1C0254138
 * Callers:
 *     IdpMainInit @ 0x1C025D75C (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C014BDFC (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C014C0DC (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C014C9E8 (WfpCreateFastRWLock.c)
 */

__int64 IdpQosInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpQosFlowTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpQosInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpQosFlowLookaside, 0x108uLL, 0x66716449u);
    gIdpQosFlowLookasideInit = 1;
    WfpCreateLookasideListSimple(&gIdpQosPacerCreateLookaside, 0x68uLL, 0x63706449u);
    gIdpQosPacerCreateLookasideInit = 1;
  }
  return FastRWLock;
}
