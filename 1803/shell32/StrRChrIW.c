/*
 * XREFs of StrRChrIW @ 0x1800E0B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrRChrIW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  return __imp_StrRChrIW(pszStart, pszEnd, wMatch);
}
