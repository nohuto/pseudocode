/*
 * XREFs of RtlAddRange_0 @ 0x1C000B36F
 * Callers:
 *     ArbAddInaccessibleAllocationRange @ 0x1C0036A4C (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0037754 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddAllocation @ 0x1C004A750 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C0062500 (ArbInitializeRangeList.c)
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
