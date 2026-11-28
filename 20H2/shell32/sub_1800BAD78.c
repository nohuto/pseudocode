/*
 * XREFs of sub_1800BAD78 @ 0x1800BAD78
 * Callers:
 *     sub_1800BACB4 @ 0x1800BACB4 (sub_1800BACB4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800BAD78(LPCWSTR pszPath)
{
  __int64 result; // rax
  wchar_t String2[12]; // [rsp+20h] [rbp-20h] BYREF

  wcscpy(String2, L"search-ms:");
  if ( !wcsncmp(pszPath, String2, 0xAuLL) )
    return 102LL;
  if ( PathIsURLW(pszPath) )
    return 100LL;
  if ( PathIsUNCW(pszPath) )
    return 101LL;
  if ( *pszPath != 58 )
    return 10LL;
  if ( pszPath[1] != 58 )
    return 10LL;
  result = 11LL;
  if ( pszPath[2] != 123 )
    return 10LL;
  return result;
}
