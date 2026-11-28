/*
 * XREFs of sub_1800DEB2C @ 0x1800DEB2C
 * Callers:
 *     sub_1800DEAF0 @ 0x1800DEAF0 (sub_1800DEAF0.c)
 *     sub_1801E3EC0 @ 0x1801E3EC0 (sub_1801E3EC0.c)
 *     sub_180387F90 @ 0x180387F90 (sub_180387F90.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DEB2C(_QWORD *a1)
{
  a1[2] = off_18058A398;
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
