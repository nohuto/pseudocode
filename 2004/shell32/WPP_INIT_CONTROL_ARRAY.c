/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180098F04
 * Callers:
 *     DllMain @ 0x18011FEBC (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1806D7D08 = 1LL;
  qword_1806D7D00 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1806D7D18;
  qword_1806D7D18 = (__int64)&qword_1806D7D40;
  qword_1806D7D40 = (__int64)&qword_1806D7D68;
  qword_1806D7D68 = (__int64)&qword_1806D7D90;
  result = &qword_1806D7DB8;
  qword_1806D7D90 = (__int64)&qword_1806D7DB8;
  qword_1806D7D28 = 0LL;
  qword_1806D7D30 = 1LL;
  qword_1806D7D50 = 0LL;
  qword_1806D7D58 = 1LL;
  qword_1806D7D78 = 0LL;
  qword_1806D7D80 = 1LL;
  qword_1806D7DA0 = 0LL;
  qword_1806D7DA8 = 1LL;
  qword_1806D7DC8 = 0LL;
  qword_1806D7DB8 = 0LL;
  qword_1806D7DD0 = 1LL;
  return result;
}
