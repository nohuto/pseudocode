/*
 * XREFs of RtlAddRange @ 0x1C000F1AF
 * Callers:
 *     sub_1C003E68C @ 0x1C003E68C (sub_1C003E68C.c)
 *     sub_1C003F3EC @ 0x1C003F3EC (sub_1C003F3EC.c)
 *     sub_1C0052180 @ 0x1C0052180 (sub_1C0052180.c)
 *     sub_1C006DCB0 @ 0x1C006DCB0 (sub_1C006DCB0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAddRange(
        PRTL_RANGE_LIST RangeList,
        ULONGLONG Start,
        ULONGLONG End,
        UCHAR Attributes,
        ULONG Flags,
        PVOID UserData,
        PVOID Owner)
{
  return __imp_RtlAddRange(RangeList, Start, End, Attributes, Flags, UserData, Owner);
}
