/*
 * XREFs of sub_1802CECD4 @ 0x1802CECD4
 * Callers:
 *     sub_1802CFF70 @ 0x1802CFF70 (sub_1802CFF70.c)
 *     sub_18045A8AC @ 0x18045A8AC (sub_18045A8AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CECD4(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = GdipGetImageGraphicsContext(*(_QWORD *)(a2 + 8), &v5);
    v2 = v5;
  }
  *(_QWORD *)a1 = v2;
  return a1;
}
