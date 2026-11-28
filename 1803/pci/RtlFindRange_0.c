/*
 * XREFs of RtlFindRange_0 @ 0x1C000B115
 * Callers:
 *     PciMemoryArbiter_FindSuitableRange @ 0x1C00437E0 (PciMemoryArbiter_FindSuitableRange.c)
 *     ArbFindSuitableRange @ 0x1C0043E00 (ArbFindSuitableRange.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlFindRange_0(
        PRTL_RANGE_LIST RangeList,
        ULONGLONG Minimum,
        ULONGLONG Maximum,
        ULONG Length,
        ULONG Alignment,
        ULONG Flags,
        UCHAR AttributeAvailableMask,
        PVOID Context,
        PRTL_CONFLICT_RANGE_CALLBACK Callback,
        PULONGLONG Start)
{
  return RtlFindRange(
           RangeList,
           Minimum,
           Maximum,
           Length,
           Alignment,
           Flags,
           AttributeAvailableMask,
           Context,
           Callback,
           Start);
}
