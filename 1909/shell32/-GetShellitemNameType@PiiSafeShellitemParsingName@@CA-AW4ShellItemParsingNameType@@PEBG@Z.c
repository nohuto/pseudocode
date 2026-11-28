/*
 * XREFs of ?GetShellitemNameType@PiiSafeShellitemParsingName@@CA?AW4ShellItemParsingNameType@@PEBG@Z @ 0x1801020D0
 * Callers:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x180102040 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall PiiSafeShellitemParsingName::GetShellitemNameType(__int64 a1)
{
  __int64 result; // rax
  wchar_t String2[12]; // [rsp+20h] [rbp-20h] BYREF

  wcscpy(String2, L"search-ms:");
  if ( !wcsncmp((const wchar_t *)a1, String2, 0xAuLL) )
    return 102LL;
  if ( PathIsURLW((LPCWSTR)a1) )
    return 100LL;
  if ( PathIsUNCW((LPCWSTR)a1) )
    return 101LL;
  if ( *(_WORD *)a1 != 58 )
    return 10LL;
  if ( *(_WORD *)(a1 + 2) != 58 )
    return 10LL;
  result = 11LL;
  if ( *(_WORD *)(a1 + 4) != 123 )
    return 10LL;
  return result;
}
