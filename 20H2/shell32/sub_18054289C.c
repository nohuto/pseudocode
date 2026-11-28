/*
 * XREFs of sub_18054289C @ 0x18054289C
 * Callers:
 *     sub_18013D98A @ 0x18013D98A (sub_18013D98A.c)
 *     sub_180531258 @ 0x180531258 (sub_180531258.c)
 *     sub_1805313F0 @ 0x1805313F0 (sub_1805313F0.c)
 *     sub_18053943C @ 0x18053943C (sub_18053943C.c)
 *     sub_180542910 @ 0x180542910 (sub_180542910.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18054289C(_QWORD *a1)
{
  a1[2] = off_18059A500;
  a1[3] = off_18059A4C8;
  a1[4] = off_18059A488;
  a1[5] = off_18059A460;
  a1[6] = off_18059A440;
  a1[7] = off_18059A420;
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
