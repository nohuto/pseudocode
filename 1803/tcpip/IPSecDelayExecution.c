/*
 * XREFs of IPSecDelayExecution @ 0x1C022C1A4
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x1C0178AF8 (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
