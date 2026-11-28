/*
 * XREFs of SHGetNewLinkInfoW @ 0x18022E030
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022CC44 @ 0x18022CC44 (sub_18022CC44.c)
 */

BOOL __stdcall SHGetNewLinkInfoW(LPCWSTR pszLinkTo, LPCWSTR pszDir, LPWSTR pszName, BOOL *pfMustCopy, UINT uFlags)
{
  int v6; // [rsp+20h] [rbp-28h]

  return sub_18022CC44((__int64)pszLinkTo, pszDir, 0LL, pszName, v6, pfMustCopy, uFlags);
}
