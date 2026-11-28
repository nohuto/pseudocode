/*
 * XREFs of BasepCreateDefaultTimerQueue @ 0x180061130
 * Callers:
 *     CreateTimerQueueTimer @ 0x1800610A0 (CreateTimerQueueTimer.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

__int64 BasepCreateDefaultTimerQueue()
{
  int TimerQueue; // eax
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( _InterlockedExchange(&BasepTimerQueueInitFlag, 1) )
  {
    Interval.QuadPart = -100000LL;
    while ( !BasepTimerQueueDoneFlag )
      NtDelayExecution(0, &Interval);
    if ( BasepDefaultTimerQueue )
      return 1LL;
  }
  _InterlockedExchange(&BasepTimerQueueDoneFlag, 0);
  TimerQueue = RtlCreateTimerQueue(&BasepDefaultTimerQueue);
  if ( TimerQueue >= 0 )
  {
    _InterlockedIncrement(&BasepTimerQueueDoneFlag);
    return 1LL;
  }
  BaseSetLastNTError(TimerQueue);
  _InterlockedIncrement(&BasepTimerQueueDoneFlag);
  _InterlockedDecrement(&BasepTimerQueueInitFlag);
  return 0LL;
}
