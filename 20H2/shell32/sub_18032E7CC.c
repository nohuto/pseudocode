/*
 * XREFs of sub_18032E7CC @ 0x18032E7CC
 * Callers:
 *     sub_18032EAC0 @ 0x18032EAC0 (sub_18032EAC0.c)
 *     sub_18032EBA0 @ 0x18032EBA0 (sub_18032EBA0.c)
 *     sub_180331698 @ 0x180331698 (sub_180331698.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_18032E7CC(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_180069C30(32, a2);
  *a1 = v3;
  return v3 != 0LL;
}
