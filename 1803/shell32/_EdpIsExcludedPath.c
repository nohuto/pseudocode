/*
 * XREFs of _EdpIsExcludedPath @ 0x18040C0C8
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x18040BF18 (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

char __fastcall EdpIsExcludedPath(const WCHAR *a1)
{
  int v2; // ebx
  LPCWSTR *i; // rdi
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-18h] BYREF

  if ( PathCchSkipRoot(a1, &ppszRootEnd) < 0 )
    return 0;
  v2 = 0;
  for ( i = (LPCWSTR *)off_180534C00; FindStringOrdinal(0x100000u, ppszRootEnd, -1, *i, -1, 1); ++i )
  {
    if ( (unsigned int)++v2 >= 0xA )
      return 0;
  }
  return 1;
}
