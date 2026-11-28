/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C00D3210
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C00D3160 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C016CBE8 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C00D3258 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C00D3304 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C020B0B0, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C020B008);
  result = (unsigned int)_InterlockedExchange(&dword_1C020B000, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
