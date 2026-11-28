/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800AFC70
 * Callers:
 *     DllMain @ 0x18011BA38 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18067AA78 = 1LL;
  qword_18067AA70 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18067AA88;
  qword_18067AA88 = (__int64)&qword_18067AAB0;
  qword_18067AAB0 = (__int64)&qword_18067AAD8;
  qword_18067AAD8 = (__int64)&qword_18067AB00;
  result = &qword_18067AB28;
  qword_18067AB00 = (__int64)&qword_18067AB28;
  qword_18067AA98 = 0LL;
  qword_18067AAA0 = 1LL;
  qword_18067AAC0 = 0LL;
  qword_18067AAC8 = 1LL;
  qword_18067AAE8 = 0LL;
  qword_18067AAF0 = 1LL;
  qword_18067AB10 = 0LL;
  qword_18067AB18 = 1LL;
  qword_18067AB38 = 0LL;
  qword_18067AB28 = 0LL;
  qword_18067AB40 = 1LL;
  return result;
}
