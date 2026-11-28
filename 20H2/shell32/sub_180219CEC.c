/*
 * XREFs of sub_180219CEC @ 0x180219CEC
 * Callers:
 *     sub_1801CCEB8 @ 0x1801CCEB8 (sub_1801CCEB8.c)
 *     sub_180276C10 @ 0x180276C10 (sub_180276C10.c)
 *     sub_180497D04 @ 0x180497D04 (sub_180497D04.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180219CEC(PCWSTR pszPathIn, __int64 a2, _WORD *a3)
{
  unsigned int v5; // ebx
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = 0;
  *a3 = 0;
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"Desktop.ini") < 0 )
    return 0LL;
  LOBYTE(v5) = (unsigned int)SHGetIniStringW(L".ShellClassInfo", a2, a3, 260LL, pszPathOut) != 0;
  return v5;
}
