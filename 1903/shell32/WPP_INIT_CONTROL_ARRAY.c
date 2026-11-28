/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180090180
 * Callers:
 *     DllMain @ 0x18011402C (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18067DE38 = 1LL;
  qword_18067DE30 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18067DE48;
  qword_18067DE48 = (__int64)&qword_18067DE70;
  qword_18067DE70 = (__int64)&qword_18067DE98;
  qword_18067DE98 = (__int64)&qword_18067DEC0;
  result = &qword_18067DEE8;
  qword_18067DEC0 = (__int64)&qword_18067DEE8;
  qword_18067DE58 = 0LL;
  qword_18067DE60 = 1LL;
  qword_18067DE80 = 0LL;
  qword_18067DE88 = 1LL;
  qword_18067DEA8 = 0LL;
  qword_18067DEB0 = 1LL;
  qword_18067DED0 = 0LL;
  qword_18067DED8 = 1LL;
  qword_18067DEF8 = 0LL;
  qword_18067DEE8 = 0LL;
  qword_18067DF00 = 1LL;
  return result;
}
