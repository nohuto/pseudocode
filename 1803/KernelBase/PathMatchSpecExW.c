/*
 * XREFs of PathMatchSpecExW @ 0x1800BE040
 * Callers:
 *     <none>
 * Callees:
 *     PathMatchSingleSpec @ 0x18001D718 (PathMatchSingleSpec.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18001D988 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 */

HRESULT __stdcall PathMatchSpecExW(LPCWSTR pszFile, LPCWSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper((unsigned __int16 *)pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    matched = PathMatchSingleSpec((__int16 *)pszFile, (unsigned __int16 *)pszSpec, (unsigned __int8)dwFlags);
  return matched == 0;
}
