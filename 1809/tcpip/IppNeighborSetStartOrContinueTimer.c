/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C01837E8
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IppFlushNeighborSet @ 0x1C018338C (IppFlushNeighborSet.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C00A34E4 (IppNeighborSetComputeNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
