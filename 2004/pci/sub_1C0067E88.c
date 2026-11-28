/*
 * XREFs of sub_1C0067E88 @ 0x1C0067E88
 * Callers:
 *     sub_1C0022EC0 @ 0x1C0022EC0 (sub_1C0022EC0.c)
 * Callees:
 *     <none>
 */

NTSTATUS sub_1C0067E88()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(0, 0, &Interval);
}
