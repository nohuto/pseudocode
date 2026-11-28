/*
 * XREFs of RtlGetNextRange_0 @ 0x1C00110B7
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C00523E0 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C006BCA0 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange_0(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return RtlGetNextRange(Iterator, Range, MoveForwards);
}
