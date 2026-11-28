/*
 * XREFs of sub_180543E00 @ 0x180543E00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180543C48 @ 0x180543C48 (sub_180543C48.c)
 */

__int64 __fastcall sub_180543E00(_QWORD *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  sub_180543C48(a1, a2, a3, a4, &v5);
  return v5;
}
