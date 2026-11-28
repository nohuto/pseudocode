/*
 * XREFs of PathAddBackslashW @ 0x18006D550
 * Callers:
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006D4B8 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 * Callees:
 *     PathCchAddBackslashEx @ 0x18006D5B0 (PathCchAddBackslashEx.c)
 */

LPWSTR __stdcall PathAddBackslashW(LPWSTR pszPath)
{
  LPWSTR result; // rax
  PWSTR ppszEnd; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  ppszEnd = 0LL;
  if ( pszPath )
  {
    PathCchAddBackslashEx(pszPath, 0x104uLL, &ppszEnd, 0LL);
    return ppszEnd;
  }
  return result;
}
