/*
 * XREFs of sub_1800261D0 @ 0x1800261D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

__int64 __fastcall sub_1800261D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  *a4 = 1;
  if ( a2 )
  {
    result = sub_1801EAE10(a2, &v6);
    if ( (int)result >= 0 )
    {
      if ( v6 )
        *a4 = 0;
    }
  }
  return result;
}
