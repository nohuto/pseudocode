/*
 * XREFs of RtlDeleteRange @ 0x1C000F287
 * Callers:
 *     sub_1C006DB10 @ 0x1C006DB10 (sub_1C006DB10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteRange(PRTL_RANGE_LIST RangeList, ULONGLONG Start, ULONGLONG End, PVOID Owner)
{
  return __imp_RtlDeleteRange(RangeList, Start, End, Owner);
}
