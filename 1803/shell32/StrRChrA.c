/*
 * XREFs of StrRChrA @ 0x1800E0B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrRChrA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  return __imp_StrRChrA(pszStart, pszEnd, wMatch);
}
