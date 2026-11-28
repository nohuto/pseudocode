/*
 * XREFs of sub_1C0054C20 @ 0x1C0054C20
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges @ 0x1C000F299 (RtlDeleteOwnersRanges.c)
 */

NTSTATUS __fastcall sub_1C0054C20(__int64 a1, void *a2)
{
  return RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
}
