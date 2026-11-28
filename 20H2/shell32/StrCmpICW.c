/*
 * XREFs of StrCmpICW @ 0x1802FBAA0
 * Callers:
 *     sub_1802FBDC0 @ 0x1802FBDC0 (sub_1802FBDC0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StrCmpICW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  return __imp_StrCmpICW(pszStr1, pszStr2);
}
