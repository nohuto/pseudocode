/*
 * XREFs of StrCmpW @ 0x1804934B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  return __imp_StrCmpW(psz1, psz2);
}
