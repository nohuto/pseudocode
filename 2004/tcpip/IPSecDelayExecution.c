/*
 * XREFs of IPSecDelayExecution @ 0x1C024EE28
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x1C0186440 (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
