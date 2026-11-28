/*
 * XREFs of sub_1C0052180 @ 0x1C0052180
 * Callers:
 *     sub_1C0051FE0 @ 0x1C0051FE0 (sub_1C0051FE0.c)
 * Callees:
 *     RtlAddRange @ 0x1C000F1AF (RtlAddRange.c)
 */

NTSTATUS __fastcall sub_1C0052180(__int64 a1, __int64 a2)
{
  return RtlAddRange(
           *(PRTL_RANGE_LIST *)(a1 + 48),
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 8),
           *(_BYTE *)(a2 + 66),
           2 * (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 1) + 1,
           0LL,
           *(PVOID *)(*(_QWORD *)(a2 + 32) + 32LL));
}
