/*
 * XREFs of RtlGetFirstRange @ 0x1C000F1E5
 * Callers:
 *     sub_1C0051920 @ 0x1C0051920 (sub_1C0051920.c)
 *     sub_1C006DE20 @ 0x1C006DE20 (sub_1C006DE20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetFirstRange(PRTL_RANGE_LIST RangeList, PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range)
{
  return __imp_RtlGetFirstRange(RangeList, Iterator, Range);
}
