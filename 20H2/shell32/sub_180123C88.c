/*
 * XREFs of sub_180123C88 @ 0x180123C88
 * Callers:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 * Callees:
 *     sub_1800942F0 @ 0x1800942F0 (sub_1800942F0.c)
 *     sub_1801243FC @ 0x1801243FC (sub_1801243FC.c)
 */

_QWORD *__fastcall sub_180123C88(_QWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4, _DWORD *a5)
{
  sub_1800942F0((__int64)a1, (__int64)"QueryCurrentDefaultActivity");
  *a1 = off_18058F010;
  sub_1801243FC((_DWORD)a1, *a5, *a3, *a4, *a5);
  return a1;
}
