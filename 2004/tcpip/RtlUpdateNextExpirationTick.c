/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C0032228
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C0031DC0 (IppTimerGetNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x1C003243C (IppCompartmentSetGetNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     IppUpdateSitePrefixTimer @ 0x1C007E3E0 (IppUpdateSitePrefixTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0087584 (Ipv6pRouterSolicitationTimeout.c)
 *     TcpRestartTimer @ 0x1C010C3D8 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0159874 (IppPathSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0164744 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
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
