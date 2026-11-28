/*
 * XREFs of RtlAddRange_0 @ 0x1C000B0D9
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C003F78C (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0041C84 (ArbAddInaccessibleAllocationRange.c)
 *     ArbBootAllocation @ 0x1C0042CF0 (ArbBootAllocation.c)
 *     PciIoArbiter_AddAllocation @ 0x1C0043650 (PciIoArbiter_AddAllocation.c)
 *     ArbAddAllocation @ 0x1C0043710 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C0059260 (ArbInitializeRangeList.c)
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
