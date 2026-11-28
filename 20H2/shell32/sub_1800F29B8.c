/*
 * XREFs of sub_1800F29B8 @ 0x1800F29B8
 * Callers:
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 *     sub_1800F291C @ 0x1800F291C (sub_1800F291C.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_1800F29B8(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_180069C30(40, 8);
  *a1 = v2;
  return v2 != 0LL;
}
