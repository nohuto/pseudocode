/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C02340FC
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0233100 (RssRunLoadDistribution.c)
 *     RssWorkQueueRoutine @ 0x1C0235910 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0234138 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
