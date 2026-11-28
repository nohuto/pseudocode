/*
 * XREFs of sub_180121834 @ 0x180121834
 * Callers:
 *     sub_180121F38 @ 0x180121F38 (sub_180121F38.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180120DE4 @ 0x180120DE4 (sub_180120DE4.c)
 *     sub_18012125C @ 0x18012125C (sub_18012125C.c)
 */

__int64 __fastcall sub_180121834(__int64 a1, __int64 a2)
{
  sub_180120DE4((__int64)&qword_1806D8BA8, *(_QWORD *)qword_1806D8BA8);
  sub_18012125C(qword_1806D8BA8, a2, *(_QWORD *)qword_1806D8BA8 + 16LL, *(__int64 **)qword_1806D8BA8);
  return a2;
}
