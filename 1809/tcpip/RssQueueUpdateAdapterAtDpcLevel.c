/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C0255FEC
 * Callers:
 *     RssRunLoadDistribution @ 0x1C02541E0 (RssRunLoadDistribution.c)
 *     RssWorkQueueRoutine @ 0x1C0254640 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0254C34 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
