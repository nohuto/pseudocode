/*
 * XREFs of IPsecInitializePerProcPacketQueuesList @ 0x1C017FA34
 * Callers:
 *     IPSecInitializePacketProcessingModule @ 0x1C017E6E4 (IPSecInitializePacketProcessingModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 */

__int64 IPsecInitializePerProcPacketQueuesList()
{
  ULONG MaximumProcessorCount; // ebx
  __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  v2 = 0LL;
  v3 = WfpPoolAllocNonPaged(24LL * MaximumProcessorCount, 0x71625049u, &gPacketBatchingQueuesList);
  if ( v3 )
  {
    if ( gPacketBatchingQueuesList )
    {
      WfpPoolFree((void **)&gPacketBatchingQueuesList);
      gPacketBatchingQueuesList = 0LL;
      gPacketBatchingQueuesListInit = 0;
    }
    WfpReportErrorIPSec(v3, "IPsecInitializePerProcPacketQueuesList");
  }
  else
  {
    if ( MaximumProcessorCount )
    {
      do
      {
        v4 = v2 + gPacketBatchingQueuesList;
        KeInitializeSpinLock((PKSPIN_LOCK)(v2 + gPacketBatchingQueuesList));
        v2 += 24LL;
        *(_QWORD *)(v4 + 16) = v4 + 8;
        *(_QWORD *)(v4 + 8) = v4 + 8;
        --v1;
      }
      while ( v1 );
    }
    gPacketBatchingQueuesListInit = 1;
  }
  return v3;
}
