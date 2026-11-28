/*
 * XREFs of WfpAleUninitializePeerManagement @ 0x1C0133F48
 * Callers:
 *     WfpAleInitialize @ 0x1C012E354 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012E608 (WfpAleUninitialize.c)
 * Callees:
 *     WfpAleUninitializePeerTable @ 0x1C013E394 (WfpAleUninitializePeerTable.c)
 *     PplDestroyLookasideList @ 0x1C01B1908 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue(&policyUpdateWorkQueue);
}
