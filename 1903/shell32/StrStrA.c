/*
 * XREFs of StrStrA @ 0x1801083F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrStrA(PCSTR pszFirst, PCSTR pszSrch)
{
  return __imp_StrStrA(pszFirst, pszSrch);
}
