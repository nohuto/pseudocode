/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180095090
 * Callers:
 *     DllMain @ 0x1800E9274 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1805FBAF8 = 1LL;
  qword_1805FBAF0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1805FBB08;
  qword_1805FBB08 = (__int64)&qword_1805FBB30;
  qword_1805FBB30 = (__int64)&qword_1805FBB58;
  qword_1805FBB58 = (__int64)&qword_1805FBB80;
  result = &qword_1805FBBA8;
  qword_1805FBB80 = (__int64)&qword_1805FBBA8;
  qword_1805FBB18 = 0LL;
  qword_1805FBB20 = 1LL;
  qword_1805FBB40 = 0LL;
  qword_1805FBB48 = 1LL;
  qword_1805FBB68 = 0LL;
  qword_1805FBB70 = 1LL;
  qword_1805FBB90 = 0LL;
  qword_1805FBB98 = 1LL;
  qword_1805FBBB8 = 0LL;
  qword_1805FBBA8 = 0LL;
  qword_1805FBBC0 = 1LL;
  return result;
}
