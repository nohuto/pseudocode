/*
 * XREFs of IppDropWaitQueue @ 0x1C00862E8
 * Callers:
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C0096340 (IppUninitializeNeighbor.c)
 * Callees:
 *     IppDiscardSendPackets @ 0x1C008EFDC (IppDiscardSendPackets.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00968B8 (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppDropWaitQueue(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  IppDiscardSendPackets(*(_QWORD *)(*a1 + 40LL), (_DWORD)a2, 260, 0, 0, 0);
  *(_DWORD *)(a2[1] + 140LL) = 0;
  *a2 = a1[40];
  a1[40] = a2;
  return IppNeighborSetStartOrContinueTimer(a1 + 38, a3);
}
