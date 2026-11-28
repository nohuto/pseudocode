/*
 * XREFs of sub_18047C254 @ 0x18047C254
 * Callers:
 *     sub_18047C200 @ 0x18047C200 (sub_18047C200.c)
 *     sub_18047C288 @ 0x18047C288 (sub_18047C288.c)
 * Callees:
 *     sub_18047C8DC @ 0x18047C8DC (sub_18047C8DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047C254(_QWORD *a1)
{
  a1[4] = &off_1805CAC08;
  *a1 = &off_1805AB378;
  dword_1806D7428 -= 2;
  return sub_18047C8DC();
}
