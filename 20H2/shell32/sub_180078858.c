/*
 * XREFs of sub_180078858 @ 0x180078858
 * Callers:
 *     sub_1800078EC @ 0x1800078EC (sub_1800078EC.c)
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_1800F9270 @ 0x1800F9270 (sub_1800F9270.c)
 *     sub_1802BACE8 @ 0x1802BACE8 (sub_1802BACE8.c)
 *     sub_18030154C @ 0x18030154C (sub_18030154C.c)
 *     sub_180323A00 @ 0x180323A00 (sub_180323A00.c)
 *     sub_18032E2A8 @ 0x18032E2A8 (sub_18032E2A8.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_180078858(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_180069C30(4, a2);
  *a1 = v3;
  return v3 != 0LL;
}
