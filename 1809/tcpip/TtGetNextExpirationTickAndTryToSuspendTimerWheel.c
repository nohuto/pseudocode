/*
 * XREFs of TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C0066870
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x1C0064F7C (IppProtocolGetNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C00A34E4 (IppNeighborSetComputeNextExpirationTick.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00E4CE0 (Ipv6pRouterDnsGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtGetNextExpirationTickAndTryToSuspendTimerWheel(__int64 a1)
{
  unsigned int NextExpirationTimerWheelTick; // edi

  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(a1);
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    RtlSuspendTimerWheel(a1);
  return NextExpirationTimerWheelTick;
}
