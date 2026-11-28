/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C003E758
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C003DCC0 (IppTimerGetNextExpirationTick.c)
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C003E700 (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x1C003E894 (IppCompartmentSetGetNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0052100 (TcpPeriodicTimeoutHandler.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00868A0 (IppUpdateSitePrefixTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008E434 (Ipv6pRouterSolicitationTimeout.c)
 *     TcpRestartTimer @ 0x1C010CC38 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C015A484 (IppPathSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C01654C8 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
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
