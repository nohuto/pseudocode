/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800848F0
 * Callers:
 *     DllMain @ 0x1800A63C4 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1805A80A8 = 1LL;
  qword_1805A80A0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1805A80B8;
  qword_1805A80B8 = (__int64)&qword_1805A80E0;
  qword_1805A80E0 = (__int64)&qword_1805A8108;
  qword_1805A8108 = (__int64)&qword_1805A8130;
  result = &qword_1805A8158;
  qword_1805A8130 = (__int64)&qword_1805A8158;
  qword_1805A80C8 = 0LL;
  qword_1805A80D0 = 1LL;
  qword_1805A80F0 = 0LL;
  qword_1805A80F8 = 1LL;
  qword_1805A8118 = 0LL;
  qword_1805A8120 = 1LL;
  qword_1805A8140 = 0LL;
  qword_1805A8148 = 1LL;
  qword_1805A8168 = 0LL;
  qword_1805A8158 = 0LL;
  qword_1805A8170 = 1LL;
  return result;
}
