/*
 * XREFs of IppStopInspectionModule @ 0x1C0159B24
 * Callers:
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C015743C (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C45E4 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
