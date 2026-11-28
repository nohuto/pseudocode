/*
 * XREFs of RtlDeleteOwnersRanges @ 0x1C000F299
 * Callers:
 *     sub_1C0053F40 @ 0x1C0053F40 (sub_1C0053F40.c)
 *     sub_1C0054C20 @ 0x1C0054C20 (sub_1C0054C20.c)
 *     sub_1C006DEF0 @ 0x1C006DEF0 (sub_1C006DEF0.c)
 *     sub_1C006E2B0 @ 0x1C006E2B0 (sub_1C006E2B0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return __imp_RtlDeleteOwnersRanges(RangeList, Owner);
}
