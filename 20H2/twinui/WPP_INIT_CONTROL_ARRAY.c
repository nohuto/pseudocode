/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18008CB24
 * Callers:
 *     DllMain @ 0x1800C0338 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_180599708 = 1LL;
  qword_180599700 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180599718;
  qword_180599718 = (__int64)&qword_180599740;
  qword_180599740 = (__int64)&qword_180599768;
  qword_180599768 = (__int64)&qword_180599790;
  result = &qword_1805997B8;
  qword_180599790 = (__int64)&qword_1805997B8;
  qword_180599728 = 0LL;
  qword_180599730 = 1LL;
  qword_180599750 = 0LL;
  qword_180599758 = 1LL;
  qword_180599778 = 0LL;
  qword_180599780 = 1LL;
  qword_1805997A0 = 0LL;
  qword_1805997A8 = 1LL;
  qword_1805997C8 = 0LL;
  qword_1805997B8 = 0LL;
  qword_1805997D0 = 1LL;
  return result;
}
