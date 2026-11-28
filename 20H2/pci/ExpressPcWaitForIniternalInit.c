/*
 * XREFs of ExpressPcWaitForIniternalInit @ 0x1C00681F8
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C0023F10 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     <none>
 */

NTSTATUS ExpressPcWaitForIniternalInit()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(0, 0, &Interval);
}
