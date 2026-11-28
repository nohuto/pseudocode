/*
 * XREFs of SHHelpShortcuts_RunDLLA @ 0x180209C90
 * Callers:
 *     <none>
 * Callees:
 *     SHHelpShortcuts_RunDLLW_0 @ 0x180209DA0 (SHHelpShortcuts_RunDLLW_0.c)
 */

WCHAR *__fastcall SHHelpShortcuts_RunDLLA(HWND hwnd, __int64 a2, const CHAR *a3)
{
  unsigned int cchWideChar; // edi
  WCHAR *result; // rax
  WCHAR *v7; // rbx

  cchWideChar = lstrlenA(a3) + 1;
  result = (WCHAR *)LocalAlloc(0x40u, 2LL * cchWideChar);
  v7 = result;
  if ( result )
  {
    if ( MultiByteToWideChar(0, 0, a3, -1, result, cchWideChar) )
      SHHelpShortcuts_RunDLLW_0(hwnd);
    return (WCHAR *)LocalFree(v7);
  }
  return result;
}
