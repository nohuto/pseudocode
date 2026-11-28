/*
 * XREFs of RssQueueResetInitialState @ 0x1C0259A20
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C022B9A0 (RssBindingWorkQueueRoutine.c)
 *     RssControlAddInterface @ 0x1C02352A0 (RssControlAddInterface.c)
 *     RssDeleteBinding @ 0x1C0235DE4 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C02599E4 (RssQueueGlobalWorkItemUnderLock.c)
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
