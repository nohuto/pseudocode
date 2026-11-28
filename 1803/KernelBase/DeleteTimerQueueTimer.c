/*
 * XREFs of DeleteTimerQueueTimer @ 0x180063FD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteTimerQueueTimer(HANDLE TimerQueue, HANDLE Timer, HANDLE CompletionEvent)
{
  int v4; // eax

  if ( TimerQueue || (TimerQueue = BasepDefaultTimerQueue) != 0LL )
  {
    v4 = RtlDeleteTimer(TimerQueue, Timer, CompletionEvent);
    if ( (CompletionEvent == (HANDLE)-1LL || v4 != 259) && v4 >= 0 )
      return 1;
    BaseSetLastNTError(v4);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
