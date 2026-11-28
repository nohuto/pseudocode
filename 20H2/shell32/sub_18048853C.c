/*
 * XREFs of sub_18048853C @ 0x18048853C
 * Callers:
 *     sub_180489A10 @ 0x180489A10 (sub_180489A10.c)
 *     sub_180553FC0 @ 0x180553FC0 (sub_180553FC0.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

_BOOL8 __fastcall sub_18048853C(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1800A86B0(2);
  *a1 = v2;
  return v2 != 0LL;
}
