/*
 * XREFs of sub_1804BD1D8 @ 0x1804BD1D8
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804BD1D8(HWND wParam)
{
  HWND v2; // rcx
  BOOL result; // eax

  KillTimer(wParam, 1uLL);
  v2 = qword_1806DBD38;
  result = 0;
  if ( qword_1806DBD38 )
  {
    if ( qword_1806DBD50 )
    {
      qword_1806DBD50 = 0LL;
      qword_1806DBD38 = 0LL;
      dword_1806DBD48 = 0;
      return PostMessageW(v2, 0x3E1u, (WPARAM)wParam, 0LL);
    }
  }
  return result;
}
