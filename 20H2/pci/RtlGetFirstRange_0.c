/*
 * XREFs of RtlGetFirstRange_0 @ 0x1C00116C5
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C0054110 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C006E320 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetFirstRange_0(PRTL_RANGE_LIST RangeList, PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range)
{
  return RtlGetFirstRange(RangeList, Iterator, Range);
}
