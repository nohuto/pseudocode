/*
 * XREFs of WlSecureDesktoppAllocateTimeoutTimer @ 0x14005C8AC
 * Callers:
 *     WlSecureDesktopiStartup @ 0x14005C7B8 (WlSecureDesktopiStartup.c)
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
