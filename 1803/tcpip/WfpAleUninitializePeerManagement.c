/*
 * XREFs of WfpAleUninitializePeerManagement @ 0x1C012C560
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0127368 (WfpAleUninitialize.c)
 * Callees:
 *     WfpAleUninitializePeerTable @ 0x1C0135F8C (WfpAleUninitializePeerTable.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue(&policyUpdateWorkQueue);
}
