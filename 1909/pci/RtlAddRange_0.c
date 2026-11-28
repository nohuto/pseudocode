/*
 * XREFs of RtlAddRange_0 @ 0x1C000D69F
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00464C0 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0047BFC (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C004E260 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C0064E20 (ArbInitializeRangeList.c)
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
