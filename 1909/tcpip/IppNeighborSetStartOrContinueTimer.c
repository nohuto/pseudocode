/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C00968B8
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C00862E8 (IppDropWaitQueue.c)
 *     IppInsertNeighbor @ 0x1C0096658 (IppInsertNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C0184A6C (IppFlushNeighborSet.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C00968DC (IppNeighborSetComputeNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int ExpirationTick; // eax

  v2 = a2;
  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(v2, ExpirationTick);
}
