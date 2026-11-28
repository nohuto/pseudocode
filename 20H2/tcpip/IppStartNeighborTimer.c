/*
 * XREFs of IppStartNeighborTimer @ 0x1C0095C9C
 * Callers:
 *     IppResolveNeighbor @ 0x1C0040780 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0076D64 (IppNeighborSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C00788A0 (IppUpdateNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C0162BE0 (IppProbeNeighborReachability.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C003C2DC (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0086294 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 72, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
