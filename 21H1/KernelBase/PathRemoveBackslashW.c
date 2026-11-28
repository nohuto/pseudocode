/*
 * XREFs of PathRemoveBackslashW @ 0x18004A180
 * Callers:
 *     <none>
 * Callees:
 *     CharPrevW @ 0x18004A1E0 (CharPrevW.c)
 *     PathCchRemoveBackslashEx @ 0x18004A590 (PathCchRemoveBackslashEx.c)
 */

LPWSTR __stdcall PathRemoveBackslashW(LPWSTR pszPath)
{
  LPWSTR result; // rax
  bool v3; // zf
  PWSTR ppszEnd; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  ppszEnd = 0LL;
  if ( pszPath )
  {
    v3 = PathCchRemoveBackslashEx(pszPath, 0x8000uLL, &ppszEnd, 0LL) == 1;
    result = ppszEnd;
    if ( v3 && ppszEnd > pszPath && !*ppszEnd )
      return CharPrevW(pszPath, ppszEnd);
  }
  return result;
}
