/*
 * XREFs of RtlAddRange_0 @ 0x1C000D6AF
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00464D0 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0047C0C (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C004E270 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C0064E30 (ArbInitializeRangeList.c)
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
