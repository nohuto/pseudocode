/*
 * XREFs of RtlGetFirstRange_0 @ 0x1C000D6E5
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C004E110 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C0064FA0 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetFirstRange_0(PRTL_RANGE_LIST RangeList, PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range)
{
  return RtlGetFirstRange(RangeList, Iterator, Range);
}
