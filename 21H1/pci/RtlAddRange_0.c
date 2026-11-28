/*
 * XREFs of RtlAddRange_0 @ 0x1C001106F
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C004B004 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C004D4E4 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C0052C40 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C006BB30 (ArbInitializeRangeList.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAddRange_0(
        PRTL_RANGE_LIST RangeList,
        ULONGLONG Start,
        ULONGLONG End,
        UCHAR Attributes,
        ULONG Flags,
        PVOID UserData,
        PVOID Owner)
{
  return RtlAddRange(RangeList, Start, End, Attributes, Flags, UserData, Owner);
}
