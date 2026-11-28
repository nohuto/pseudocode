/*
 * XREFs of SHGetNewLinkInfoW @ 0x180209EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x180208B04 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 */

BOOL __stdcall SHGetNewLinkInfoW(LPCWSTR pszLinkTo, LPCWSTR pszDir, LPWSTR pszName, BOOL *pfMustCopy, UINT uFlags)
{
  unsigned int v6; // [rsp+20h] [rbp-28h]

  return _GetNewLinkInfo((WCHAR *)pszLinkTo, pszDir, 0LL, (char *)pszName, v6, pfMustCopy, uFlags);
}
