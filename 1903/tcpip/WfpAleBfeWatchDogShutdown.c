/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C00D08C0
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C00D0810 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C016D1F8 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C00D0908 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C00D09B4 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C020B070, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C020AFC8);
  result = (unsigned int)_InterlockedExchange(&dword_1C020AFC0, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
