/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180039AF0
 * Callers:
 *     DllMain @ 0x1800B7C7C (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_INIT_CONTROL_ARRAY(WPP_PROJECT_CONTROL_BLOCK *Arr)
{
  qword_1805D21D8 = 1LL;
  qword_1805D21D0 = 0LL;
  *(_QWORD *)&WPP_MAIN_CB = &qword_1805D21E8;
  qword_1805D21E8 = (__int64)&qword_1805D2210;
  qword_1805D2210 = (__int64)&qword_1805D2238;
  qword_1805D2238 = (__int64)&qword_1805D2260;
  qword_1805D2260 = (__int64)&qword_1805D2288;
  qword_1805D21F8 = 0LL;
  qword_1805D2200 = 1LL;
  qword_1805D2220 = 0LL;
  qword_1805D2228 = 1LL;
  qword_1805D2248 = 0LL;
  qword_1805D2250 = 1LL;
  qword_1805D2270 = 0LL;
  qword_1805D2278 = 1LL;
  qword_1805D2298 = 0LL;
  qword_1805D2288 = 0LL;
  qword_1805D22A0 = 1LL;
}
