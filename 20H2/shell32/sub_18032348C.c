/*
 * XREFs of sub_18032348C @ 0x18032348C
 * Callers:
 *     sub_18031FD40 @ 0x18031FD40 (sub_18031FD40.c)
 *     sub_180320910 @ 0x180320910 (sub_180320910.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18032348C(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // eax
  void *v4; // rbx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  pv = 0LL;
  v3 = sub_180324054(a2, &pv);
  v4 = pv;
  if ( v3 >= 0 )
  {
    v2 = *(_QWORD *)pv;
    sub_180214830((__int64)pv);
  }
  CoTaskMemFree(v4);
  return v2;
}
