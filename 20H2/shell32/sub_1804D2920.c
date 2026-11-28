/*
 * XREFs of sub_1804D2920 @ 0x1804D2920
 * Callers:
 *     sub_1804CE8D0 @ 0x1804CE8D0 (sub_1804CE8D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1804D29B8 @ 0x1804D29B8 (sub_1804D29B8.c)
 */

char __fastcall sub_1804D2920(unsigned __int64 a1)
{
  __int64 v2; // rax
  void *v3; // rsp

  if ( a1 + 0x2000 < a1 )
    return 0;
  v2 = a1 + 8207;
  if ( a1 + 8207 < a1 + 0x2000 )
    v2 = 0xFFFFFFFFFFFFFF0LL;
  v3 = alloca(v2 & 0xFFFFFFFFFFFFFFF0uLL);
  return 1;
}
