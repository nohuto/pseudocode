/*
 * XREFs of RssQueueResetInitialState @ 0x1C02340C0
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0208490 (RssBindingWorkQueueRoutine.c)
 *     RssControlAddInterface @ 0x1C02113E0 (RssControlAddInterface.c)
 *     RssDeleteBinding @ 0x1C0211EEC (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C0234088 (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueResetInitialState()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  RssGlobalWorkItem |= 2u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
