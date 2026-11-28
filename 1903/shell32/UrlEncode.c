/*
 * XREFs of UrlEncode @ 0x1804EEEE0
 * Callers:
 *     FillUrlTemplate @ 0x1804EEAC4 (FillUrlTemplate.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     WideStrToUrlEncode @ 0x1804EEF4C (WideStrToUrlEncode.c)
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
