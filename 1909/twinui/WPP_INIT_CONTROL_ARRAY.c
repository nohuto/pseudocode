/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18007D4FC
 * Callers:
 *     DllMain @ 0x1800B9B7C (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1805D01D8 = 1LL;
  qword_1805D01D0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1805D01E8;
  qword_1805D01E8 = (__int64)&qword_1805D0210;
  qword_1805D0210 = (__int64)&qword_1805D0238;
  qword_1805D0238 = (__int64)&qword_1805D0260;
  result = &qword_1805D0288;
  qword_1805D0260 = (__int64)&qword_1805D0288;
  qword_1805D01F8 = 0LL;
  qword_1805D0200 = 1LL;
  qword_1805D0220 = 0LL;
  qword_1805D0228 = 1LL;
  qword_1805D0248 = 0LL;
  qword_1805D0250 = 1LL;
  qword_1805D0270 = 0LL;
  qword_1805D0278 = 1LL;
  qword_1805D0298 = 0LL;
  qword_1805D0288 = 0LL;
  qword_1805D02A0 = 1LL;
  return result;
}
