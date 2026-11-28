/*
 * XREFs of StrCmpNW @ 0x18010FA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StrCmpNW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  return __imp_StrCmpNW(psz1, psz2, nChar);
}
