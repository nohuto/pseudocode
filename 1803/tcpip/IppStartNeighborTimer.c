/*
 * XREFs of IppStartNeighborTimer @ 0x1C002F848
 * Callers:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C000F688 (IppNeighborSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C0093C68 (IppProbeNeighborReachability.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C002F908 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 72);
  if ( (_DWORD)result )
    return IppTimerUpdateNextExpirationTick(a3, (unsigned int)result);
  return result;
}
