/*
 * XREFs of RssQueueUpdateAllAdapters @ 0x1C023418C
 * Callers:
 *     RssControlSetGlobalConfig @ 0x1C0211DE0 (RssControlSetGlobalConfig.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C0234088 (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueUpdateAllAdapters()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  RssGlobalWorkItem |= 4u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
