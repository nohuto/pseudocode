/*
 * XREFs of StrRChrW @ 0x18010FA70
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
