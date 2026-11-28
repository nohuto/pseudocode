/*
 * XREFs of WlSecureDesktoppAllocateTimeoutTimer @ 0x1400238B0
 * Callers:
 *     WlSecureDesktopiStartup @ 0x140023820 (WlSecureDesktopiStartup.c)
 * Callees:
 *     <none>
 */

NTSTATUS WlSecureDesktoppAllocateTimeoutTimer()
{
  NTSTATUS result; // eax

  result = -1073741823;
  if ( !Timer )
    return TpAllocTimer(&Timer, WlSecureDesktoppTimeoutTimerCallback, 0LL, 0LL);
  return result;
}
