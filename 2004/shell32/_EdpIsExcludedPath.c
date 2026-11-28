/*
 * XREFs of _EdpIsExcludedPath @ 0x1804A444C
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x1804A427C (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

char __fastcall EdpIsExcludedPath(const WCHAR *a1)
{
  int v1; // ebx
  LPCWSTR *i; // rdi
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-18h] BYREF

  if ( PathCchSkipRoot(a1, &ppszRootEnd) < 0 )
    return 0;
  v1 = 0;
  for ( i = (LPCWSTR *)off_1805D9D70; FindStringOrdinal(0x100000u, ppszRootEnd, -1, *i, -1, 1); ++i )
  {
    if ( (unsigned int)++v1 >= 0xA )
      return 0;
  }
  return 1;
}
