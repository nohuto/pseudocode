/*
 * XREFs of sub_1C0067D9C @ 0x1C0067D9C
 * Callers:
 *     sub_1C005130C @ 0x1C005130C (sub_1C005130C.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

ULONG (__fastcall *sub_1C0067D9C())(__int64 a1, __int64 a2)
{
  ULONG (__fastcall *result)(__int64, __int64); // rax

  if ( byte_1C0034664 != 1 )
  {
    sub_1C000FAC0((__m128 *)&ListHead, 0, 0x48uLL);
    byte_1C0034664 = 1;
    ListHead.Blink = &ListHead;
    ListHead.Flink = &ListHead;
    KeInitializeSpinLock(&Lock);
    WorkItem.List.Flink = 0LL;
    WorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)sub_1C00232C0;
    result = sub_1C0022EC0;
    qword_1C0034658 = (__int64)sub_1C0022EC0;
    WorkItem.Parameter = &ListHead;
  }
  return result;
}
