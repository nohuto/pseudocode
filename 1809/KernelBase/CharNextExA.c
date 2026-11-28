/*
 * XREFs of CharNextExA @ 0x1800BA200
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByteEx @ 0x180002270 (IsDBCSLeadByteEx.c)
 */

LPSTR __stdcall CharNextExA(WORD CodePage, LPCSTR lpCurrentChar, DWORD dwFlags)
{
  LPCSTR v3; // rbx
  LPSTR result; // rax

  v3 = lpCurrentChar;
  if ( !lpCurrentChar )
    return 0LL;
  if ( IsDBCSLeadByteEx(CodePage, *lpCurrentChar) )
    ++v3;
  result = (LPSTR)(v3 + 1);
  if ( !*v3 )
    return (LPSTR)v3;
  return result;
}
