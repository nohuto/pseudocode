/*
 * XREFs of sub_180323400 @ 0x180323400
 * Callers:
 *     sub_180320910 @ 0x180320910 (sub_180320910.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180323400(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  void *v5; // rbx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  v4 = sub_180324054(a2, &pv);
  v5 = pv;
  if ( v4 >= 0 )
  {
    *a3 = *((_QWORD *)pv + 1);
    sub_180214830((__int64)v5);
  }
  CoTaskMemFree(v5);
}
