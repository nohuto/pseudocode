/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C0161E90
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0057F3C (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C0161638 (IppDropWaitQueue.c)
 *     IppFlushNeighborSet @ 0x1C01617DC (IppFlushNeighborSet.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C005A824 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007DC2C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
