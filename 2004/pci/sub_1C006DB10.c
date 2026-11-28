/*
 * XREFs of sub_1C006DB10 @ 0x1C006DB10
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteRange @ 0x1C000F287 (RtlDeleteRange.c)
 */

NTSTATUS __fastcall sub_1C006DB10(__int64 a1, ULONGLONG *a2)
{
  return RtlDeleteRange(*(PRTL_RANGE_LIST *)(a1 + 48), *a2, a2[1], *(PVOID *)(a2[4] + 32));
}
