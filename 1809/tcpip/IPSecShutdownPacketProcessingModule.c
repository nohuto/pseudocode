/*
 * XREFs of IPSecShutdownPacketProcessingModule @ 0x1C0197A60
 * Callers:
 *     IPSecInitializePacketProcessingModule @ 0x1C00B4FE0 (IPSecInitializePacketProcessingModule.c)
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 */

void IPSecShutdownPacketProcessingModule()
{
  if ( gIPSecRecvBatchingCtxLookasideInit )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    gIPSecRecvBatchingCtxLookasideInit = 0;
  }
  if ( gPacketBatchingQueuesListInit )
  {
    WfpPoolFree((void **)&gPacketBatchingQueuesList);
    gPacketBatchingQueuesList = 0LL;
    gPacketBatchingQueuesListInit = 0;
  }
}
