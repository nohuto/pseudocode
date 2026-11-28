/*
 * XREFs of IPSecShutdownPacketProcessingModule @ 0x1C0198C30
 * Callers:
 *     IPSecInitializePacketProcessingModule @ 0x1C00A2E18 (IPSecInitializePacketProcessingModule.c)
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 */

void IPSecShutdownPacketProcessingModule()
{
  if ( gIPSecRecvBatchingCtxLookasideInit )
  {
    ExDeleteNPagedLookasideList(&stru_1C020C540);
    gIPSecRecvBatchingCtxLookasideInit = 0;
  }
  if ( gPacketBatchingQueuesListInit )
  {
    WfpPoolFree((void **)&gPacketBatchingQueuesList);
    gPacketBatchingQueuesList = 0LL;
    gPacketBatchingQueuesListInit = 0;
  }
}
