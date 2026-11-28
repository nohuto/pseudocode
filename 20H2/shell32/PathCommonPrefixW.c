/*
 * XREFs of PathCommonPrefixW @ 0x18011481D
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_18007B334 @ 0x18007B334 (sub_18007B334.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall PathCommonPrefixW(LPCWSTR pszFile1, LPCWSTR pszFile2, LPWSTR achPath)
{
  return __imp_PathCommonPrefixW(pszFile1, pszFile2, achPath);
}
