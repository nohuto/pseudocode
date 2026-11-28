/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180037040
 * Callers:
 *     DllMain @ 0x180113918 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18067DE18 = 1LL;
  qword_18067DE10 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18067DE28;
  qword_18067DE28 = (__int64)&qword_18067DE50;
  qword_18067DE50 = (__int64)&qword_18067DE78;
  qword_18067DE78 = (__int64)&qword_18067DEA0;
  result = &qword_18067DEC8;
  qword_18067DEA0 = (__int64)&qword_18067DEC8;
  qword_18067DE38 = 0LL;
  qword_18067DE40 = 1LL;
  qword_18067DE60 = 0LL;
  qword_18067DE68 = 1LL;
  qword_18067DE88 = 0LL;
  qword_18067DE90 = 1LL;
  qword_18067DEB0 = 0LL;
  qword_18067DEB8 = 1LL;
  qword_18067DED8 = 0LL;
  qword_18067DEC8 = 0LL;
  qword_18067DEE0 = 1LL;
  return result;
}
