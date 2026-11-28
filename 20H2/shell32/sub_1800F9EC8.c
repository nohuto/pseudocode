/*
 * XREFs of sub_1800F9EC8 @ 0x1800F9EC8
 * Callers:
 *     sub_1800F9CA8 @ 0x1800F9CA8 (sub_1800F9CA8.c)
 *     sub_1800FA170 @ 0x1800FA170 (sub_1800FA170.c)
 *     sub_18039D05C @ 0x18039D05C (sub_18039D05C.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

_BOOL8 __fastcall sub_1800F9EC8(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1800A86B0(8);
  *a1 = v2;
  return v2 != 0LL;
}
