/*
 * XREFs of StrChrIA @ 0x180108790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrChrIA(PCSTR pszStart, WORD wMatch)
{
  return __imp_StrChrIA(pszStart, wMatch);
}
