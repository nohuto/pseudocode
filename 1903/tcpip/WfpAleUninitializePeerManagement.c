/*
 * XREFs of WfpAleUninitializePeerManagement @ 0x1C0161978
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C015C120 (WfpAleUninitialize.c)
 * Callees:
 *     WfpAleUninitializePeerTable @ 0x1C016B36C (WfpAleUninitializePeerTable.c)
 *     PplDestroyLookasideList @ 0x1C01BD408 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue(&policyUpdateWorkQueue);
}
