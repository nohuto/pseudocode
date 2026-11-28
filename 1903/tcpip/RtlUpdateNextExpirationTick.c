/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C006DC7C
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     IppAllocatePathUnderLock @ 0x1C006B8AC (IppAllocatePathUnderLock.c)
 *     IppTimeout @ 0x1C006C640 (IppTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006D834 (IppProtocolGetNextExpirationTick.c)
 *     IppUpdateSitePrefixTimer @ 0x1C0093018 (IppUpdateSitePrefixTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0095DA4 (Ipv6pRouterSolicitationTimeout.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D2A94 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     TcpRestartTimer @ 0x1C0143544 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C017E0D0 (IppPathSetStartOrContinueTimer.c)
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
