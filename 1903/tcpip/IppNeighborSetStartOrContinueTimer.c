/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C00951E8
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C00323C8 (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C00852F8 (IppDropWaitQueue.c)
 *     IppInsertNeighbor @ 0x1C0094F88 (IppInsertNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C018507C (IppFlushNeighborSet.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C009520C (IppNeighborSetComputeNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int ExpirationTick; // eax

  v2 = a2;
  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(v2, ExpirationTick);
}
