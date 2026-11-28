/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C006EB0C
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     IppAllocatePathUnderLock @ 0x1C006C73C (IppAllocatePathUnderLock.c)
 *     IppTimeout @ 0x1C006D4D0 (IppTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006E6C4 (IppProtocolGetNextExpirationTick.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00946E8 (IppUpdateSitePrefixTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0097474 (Ipv6pRouterSolicitationTimeout.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D53E4 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     TcpRestartTimer @ 0x1C0142ED4 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C017DAC0 (IppPathSetStartOrContinueTimer.c)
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
