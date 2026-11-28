/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18008C244
 * Callers:
 *     DllMain @ 0x1800BFBA8 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_180599678 = 1LL;
  qword_180599670 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180599688;
  qword_180599688 = (__int64)&qword_1805996B0;
  qword_1805996B0 = (__int64)&qword_1805996D8;
  qword_1805996D8 = (__int64)&qword_180599700;
  result = &qword_180599728;
  qword_180599700 = (__int64)&qword_180599728;
  qword_180599698 = 0LL;
  qword_1805996A0 = 1LL;
  qword_1805996C0 = 0LL;
  qword_1805996C8 = 1LL;
  qword_1805996E8 = 0LL;
  qword_1805996F0 = 1LL;
  qword_180599710 = 0LL;
  qword_180599718 = 1LL;
  qword_180599738 = 0LL;
  qword_180599728 = 0LL;
  qword_180599740 = 1LL;
  return result;
}
