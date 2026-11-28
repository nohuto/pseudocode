/*
 * XREFs of StrStrA @ 0x180108860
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
