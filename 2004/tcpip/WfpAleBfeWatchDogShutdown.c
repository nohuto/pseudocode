/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C01402B0
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C0140140 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C0140F34 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C014C334 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C014C628 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C0209F70, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C0209EC8);
  result = (unsigned int)_InterlockedExchange(&dword_1C0209EC0, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
