/*
 * XREFs of StrRChrW @ 0x1800E0B80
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
