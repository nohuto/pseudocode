/*
 * XREFs of sub_18029905C @ 0x18029905C
 * Callers:
 *     sub_1802BD1F8 @ 0x1802BD1F8 (sub_1802BD1F8.c)
 *     sub_180491960 @ 0x180491960 (sub_180491960.c)
 *     sub_1804919A0 @ 0x1804919A0 (sub_1804919A0.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

_BOOL8 __fastcall sub_18029905C(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1800A86B0(1);
  *a1 = v2;
  return v2 != 0LL;
}
