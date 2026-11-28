/*
 * XREFs of sub_1800F9A00 @ 0x1800F9A00
 * Callers:
 *     sub_1800F94C8 @ 0x1800F94C8 (sub_1800F94C8.c)
 *     sub_1800F97C4 @ 0x1800F97C4 (sub_1800F97C4.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_1800F9A00(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_180069C30(96, a2);
  *a1 = v3;
  return v3 != 0LL;
}
