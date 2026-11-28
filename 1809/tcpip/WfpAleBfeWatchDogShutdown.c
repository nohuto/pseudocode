/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C00B9870
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C00B97C0 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C016B194 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C00B98B8 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C00B9964 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C02072F0, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C0207248);
  result = (unsigned int)_InterlockedExchange(&dword_1C0207240, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
