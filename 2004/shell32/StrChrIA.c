/*
 * XREFs of StrChrIA @ 0x1801145E0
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
