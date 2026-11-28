/*
 * XREFs of IppStopInspectionModule @ 0x1C012CC64
 * Callers:
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C012A178 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C1538 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
