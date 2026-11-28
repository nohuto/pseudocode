/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180042EE8
 * Callers:
 *     DllMain @ 0x18005F758 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_180555B38 = 1LL;
  qword_180555B30 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180555B48;
  qword_180555B48 = (__int64)&qword_180555B70;
  qword_180555B70 = (__int64)&qword_180555B98;
  qword_180555B98 = (__int64)&qword_180555BC0;
  result = &qword_180555BE8;
  qword_180555BC0 = (__int64)&qword_180555BE8;
  qword_180555B58 = 0LL;
  qword_180555B60 = 1LL;
  qword_180555B80 = 0LL;
  qword_180555B88 = 1LL;
  qword_180555BA8 = 0LL;
  qword_180555BB0 = 1LL;
  qword_180555BD0 = 0LL;
  qword_180555BD8 = 1LL;
  qword_180555BF8 = 0LL;
  qword_180555BE8 = 0LL;
  qword_180555C00 = 1LL;
  return result;
}
