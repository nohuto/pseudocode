/*
 * XREFs of ?_CompareStr@@YAHPEBG0_J@Z @ 0x18046B3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall _CompareStr(PCWSTR psz1, PCWSTR psz2)
{
  return StrCmpW(psz1, psz2);
}
