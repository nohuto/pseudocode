/*
 * XREFs of RtlAddRange_0 @ 0x1C001168F
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C004CFE4 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C004F4C4 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C0054A00 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C006E1B0 (ArbInitializeRangeList.c)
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
