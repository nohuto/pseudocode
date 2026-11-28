/*
 * XREFs of StrRChrW @ 0x180114680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrRChrW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  return __imp_StrRChrW(pszStart, pszEnd, wMatch);
}
