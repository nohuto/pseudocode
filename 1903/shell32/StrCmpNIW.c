/*
 * XREFs of StrCmpNIW @ 0x180108370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  return __imp_StrCmpNIW(psz1, psz2, nChar);
}
