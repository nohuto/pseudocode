/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C0065B38
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0064F7C (IppProtocolGetNextExpirationTick.c)
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C0065AE0 (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C00A5DC4 (Ipv6pRouterSolicitationTimeout.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00A712C (IppUpdateSitePrefixTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00E1864 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     TcpRestartTimer @ 0x1C0141584 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C017C1F0 (IppPathSetStartOrContinueTimer.c)
 * Callees:
 *     <none>
 */

char __fastcall RtlUpdateNextExpirationTick(_DWORD *a1, int a2)
{
  char v2; // r8

  v2 = 0;
  if ( a2 && (!*a1 || a2 - *a1 < 0) )
  {
    *a1 = a2;
    return 1;
  }
  return v2;
}
