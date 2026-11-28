/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C025A020
 * Callers:
 *     RssRunLoadDistribution @ 0x1C02581E0 (RssRunLoadDistribution.c)
 *     RssWorkQueueRoutine @ 0x1C0258600 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0258BF0 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
