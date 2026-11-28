/*
 * XREFs of IppStartNeighborTimer @ 0x1C008ECAC
 * Callers:
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0057F3C (IppNeighborSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C00596DC (IppUpdateNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C0161F70 (IppProbeNeighborReachability.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00303D4 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007DC2C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 72, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
