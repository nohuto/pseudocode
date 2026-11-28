/*
 * XREFs of IppStopInspectionModule @ 0x1C012514C
 * Callers:
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C0122988 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01A8D78 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
