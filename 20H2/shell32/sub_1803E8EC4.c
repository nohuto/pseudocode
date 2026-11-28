/*
 * XREFs of sub_1803E8EC4 @ 0x1803E8EC4
 * Callers:
 *     sub_1803E8FE8 @ 0x1803E8FE8 (sub_1803E8FE8.c)
 *     sub_1803E90A4 @ 0x1803E90A4 (sub_1803E90A4.c)
 *     sub_1803E9104 @ 0x1803E9104 (sub_1803E9104.c)
 *     sub_1803E9140 @ 0x1803E9140 (sub_1803E9140.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (**__fastcall sub_1803E8EC4(__int64 a1))(void)
{
  __int64 (**result)(void); // rax

  sub_1800B14A0(a1 + 80);
  sub_1800B14A0(a1 + 48);
  result = off_1805A9B40;
  *(_QWORD *)(a1 + 40) = off_1805A9B40;
  return result;
}
