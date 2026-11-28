/*
 * XREFs of RtlGetNextRange @ 0x1C000F1F7
 * Callers:
 *     sub_1C0051920 @ 0x1C0051920 (sub_1C0051920.c)
 *     sub_1C006DE20 @ 0x1C006DE20 (sub_1C006DE20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return __imp_RtlGetNextRange(Iterator, Range, MoveForwards);
}
