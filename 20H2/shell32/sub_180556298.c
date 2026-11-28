/*
 * XREFs of sub_180556298 @ 0x180556298
 * Callers:
 *     sub_180556198 @ 0x180556198 (sub_180556198.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180556298(__int64 a1, _WORD *a2, __int64 a3, _WORD *a4)
{
  int v6; // ecx
  wchar_t *v7; // rax
  __int64 v8; // rsi
  __int64 result; // rax
  wchar_t Str[136]; // [rsp+20h] [rbp-138h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  v6 = sub_180055790(Str, 130LL, a1);
  if ( v6 < 0 )
  {
    if ( v6 == -2147024774 )
      return (unsigned int)-2147024809;
    return (unsigned int)v6;
  }
  else
  {
    v7 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v7 && (v8 = (__int64)(v7 + 1), v7[1]) )
    {
      *v7 = 0;
      result = 1LL;
      if ( !a2 || (result = sub_180055790(a2, 65LL, (__int64)Str), (int)result >= 0) )
      {
        if ( a4 )
          return sub_180055790(a4, 65LL, v8);
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
