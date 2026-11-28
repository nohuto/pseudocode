/*
 * XREFs of RssQueueResetInitialState @ 0x1C0255FA4
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0227600 (RssBindingWorkQueueRoutine.c)
 *     RssControlAddInterface @ 0x1C02289F0 (RssControlAddInterface.c)
 *     RssDeleteBinding @ 0x1C0233580 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C0255F68 (RssQueueGlobalWorkItemUnderLock.c)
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
