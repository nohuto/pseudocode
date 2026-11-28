/*
 * XREFs of sub_1801C0A24 @ 0x1801C0A24
 * Callers:
 *     sub_1801BEB70 @ 0x1801BEB70 (sub_1801BEB70.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801C0A24(__int64 a1)
{
  return GetTickCount() - *(_DWORD *)(a1 + 3080) < 0x3E8;
}
