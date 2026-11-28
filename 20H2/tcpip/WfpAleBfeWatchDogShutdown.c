/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C0140EC0
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C0140D50 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C0141B70 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C014CF48 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C014D238 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C020BFF0, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C020BF48);
  result = (unsigned int)_InterlockedExchange(&dword_1C020BF40, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
