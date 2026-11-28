/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C0137EF0
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C0137D90 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C0138AC8 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C0143A20 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C0143CE4 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C01ECFF0, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C01ECF48);
  result = (unsigned int)_InterlockedExchange(&dword_1C01ECF40, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
