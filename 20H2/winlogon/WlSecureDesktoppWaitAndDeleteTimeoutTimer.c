/*
 * XREFs of WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x140022C9C
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140022BF4 (WlSecureDesktopiShutdown.c)
 * Callees:
 *     <none>
 */

void WlSecureDesktoppWaitAndDeleteTimeoutTimer()
{
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
  Timer = 0LL;
}
