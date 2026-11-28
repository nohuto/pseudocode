/*
 * XREFs of StrToInt64ExA @ 0x1800BE220
 * Callers:
 *     StrToIntExA @ 0x1800BE2D0 (StrToIntExA.c)
 * Callees:
 *     StrToInt64ExW @ 0x18007B9F0 (StrToInt64ExW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     UnicodeFromAnsi @ 0x1800BE464 (UnicodeFromAnsi.c)
 */

BOOL __stdcall StrToInt64ExA(PCSTR pszString, STIF_FLAGS dwFlags, LONGLONG *pllRet)
{
  int v5; // ebx
  PCWSTR pszStringa[2]; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v8[528]; // [rsp+30h] [rbp-228h] BYREF

  if ( !pszString )
    return 0;
  pszStringa[0] = 0LL;
  v5 = UnicodeFromAnsi(pszStringa, pszString, v8, 260LL);
  if ( v5 )
  {
    v5 = StrToInt64ExW(pszStringa[0], dwFlags, pllRet);
    UnicodeFromAnsi(pszStringa, 0LL, v8, 0LL);
  }
  return v5;
}
