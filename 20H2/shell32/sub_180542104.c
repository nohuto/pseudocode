/*
 * XREFs of sub_180542104 @ 0x180542104
 * Callers:
 *     sub_1805314B0 @ 0x1805314B0 (sub_1805314B0.c)
 *     sub_180533110 @ 0x180533110 (sub_180533110.c)
 *     sub_18054B5F0 @ 0x18054B5F0 (sub_18054B5F0.c)
 *     sub_180551600 @ 0x180551600 (sub_180551600.c)
 * Callees:
 *     sub_1805420B8 @ 0x1805420B8 (sub_1805420B8.c)
 */

__int64 __fastcall sub_180542104(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) && (*(_DWORD *)(a1 + 368) & 0x40000) != 0 )
    sub_1805420B8(a1);
  return sub_1800AD3E8((HWND *)(a1 + 16));
}
