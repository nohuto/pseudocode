/*
 * XREFs of sub_180413E3C @ 0x180413E3C
 * Callers:
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_180413E3C(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_180069C30(528, 4);
  *a1 = v2;
  return v2 != 0LL;
}
