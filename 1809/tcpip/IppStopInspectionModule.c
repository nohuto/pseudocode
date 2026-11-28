/*
 * XREFs of IppStopInspectionModule @ 0x1C0158794
 * Callers:
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C01560B8 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C0D8C (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
