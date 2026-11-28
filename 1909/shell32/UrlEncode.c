/*
 * XREFs of UrlEncode @ 0x1804EE930
 * Callers:
 *     FillUrlTemplate @ 0x1804EE514 (FillUrlTemplate.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     WideStrToUrlEncode @ 0x1804EE99C (WideStrToUrlEncode.c)
 */

HRESULT __fastcall UrlEncode(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2096]; // [rsp+20h] [rbp-848h] BYREF

  *a2 = 0LL;
  result = WideStrToUrlEncode(a1);
  if ( result >= 0 )
    return SHStrDupA(psz, a2);
  return result;
}
