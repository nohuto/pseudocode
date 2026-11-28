/*
 * XREFs of IppDropWaitQueue @ 0x1C00CCC70
 * Callers:
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IppUninitializeNeighbor @ 0x1C00A30F0 (IppUninitializeNeighbor.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C00A34E4 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
 */

void __fastcall IppDropWaitQueue(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  unsigned int ExpirationTick; // eax

  IppDiscardSendPackets(*(_QWORD *)(*a1 + 40LL), (_DWORD)a2, 260, 0, 0, 0);
  *(_DWORD *)(a2[1] + 140LL) = 0;
  *a2 = a1[40];
  a1[40] = a2;
  ExpirationTick = IppNeighborSetComputeNextExpirationTick((__int64)(a1 + 38), a3);
  IppTimerUpdateNextExpirationTick(a3, ExpirationTick);
}
