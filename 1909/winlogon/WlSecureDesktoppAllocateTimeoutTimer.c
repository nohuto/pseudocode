/*
 * XREFs of WlSecureDesktoppAllocateTimeoutTimer @ 0x14002EEEC
 * Callers:
 *     WlSecureDesktopiStartup @ 0x14002EB7C (WlSecureDesktopiStartup.c)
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
