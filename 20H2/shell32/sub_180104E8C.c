/*
 * XREFs of sub_180104E8C @ 0x180104E8C
 * Callers:
 *     sub_180104E50 @ 0x180104E50 (sub_180104E50.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_180104E8C(__int64 *a1))()
{
  __int64 (__fastcall **result)(); // rax

  *a1 = (__int64)&off_1805A3D38;
  a1[1] = (__int64)&off_1805A3D08;
  a1[4] = (__int64)off_1805A3CD8;
  a1[6] = (__int64)off_1805A3C80;
  a1[7] = (__int64)off_1805A3C28;
  sub_180071A98(a1 + 8);
  sub_1800DE7B0(a1 + 9);
  a1[4] = (__int64)&off_1805908E0;
  sub_180071A98(a1 + 5);
  a1[1] = (__int64)&off_1805A3BF8;
  result = off_1805A3BF0;
  *a1 = (__int64)off_1805A3BF0;
  return result;
}
