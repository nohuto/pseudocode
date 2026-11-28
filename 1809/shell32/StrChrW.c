/*
 * XREFs of StrChrW @ 0x18010F9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  return __imp_StrChrW(pszStart, wMatch);
}
