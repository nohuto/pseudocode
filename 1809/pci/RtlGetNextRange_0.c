/*
 * XREFs of RtlGetNextRange_0 @ 0x1C000B3B7
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C004A600 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C0062660 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange_0(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return RtlGetNextRange(Iterator, Range, MoveForwards);
}
