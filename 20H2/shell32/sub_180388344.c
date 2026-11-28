/*
 * XREFs of sub_180388344 @ 0x180388344
 * Callers:
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_180388344(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_180069C30(536, a2);
  *a1 = v3;
  return v3 != 0LL;
}
