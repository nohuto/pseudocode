/*
 * XREFs of IPSecDelayExecution @ 0x1C02510E0
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x1C00D2508 (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
