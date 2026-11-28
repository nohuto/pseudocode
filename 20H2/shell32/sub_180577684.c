/*
 * XREFs of sub_180577684 @ 0x180577684
 * Callers:
 *     sub_180577CA4 @ 0x180577CA4 (sub_180577CA4.c)
 *     sub_1805782AC @ 0x1805782AC (sub_1805782AC.c)
 * Callees:
 *     sub_1805777B0 @ 0x1805777B0 (sub_1805777B0.c)
 */

__int64 (__fastcall **__fastcall sub_180577684(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax

  *a1 = off_1805D2BC8;
  sub_1805777B0();
  a1[1] = 0LL;
  result = off_1805AC0E8;
  *a1 = off_1805AC0E8;
  return result;
}
