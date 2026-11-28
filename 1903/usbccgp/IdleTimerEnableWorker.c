/*
 * XREFs of IdleTimerEnableWorker @ 0x1C0014AF0
 * Callers:
 *     <none>
 * Callees:
 *     EnableIdleTimer @ 0x1C00078A0 (EnableIdleTimer.c)
 */

LONG __fastcall IdleTimerEnableWorker(__int64 a1)
{
  return EnableIdleTimer(a1, 1);
}
