/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C000DFF8
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x1C000DC24 (IppProtocolGetNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C007D1FC (Ipv6pRouterSolicitationTimeout.c)
 *     IppUpdateSitePrefixTimer @ 0x1C0087058 (IppUpdateSitePrefixTimer.c)
 *     TcpRestartTimer @ 0x1C00FD764 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0150004 (IppPathSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C015A8E4 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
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
