/*
 * XREFs of sub_1804BCE84 @ 0x1804BCE84
 * Callers:
 *     sub_1804BD0F8 @ 0x1804BD0F8 (sub_1804BD0F8.c)
 * Callees:
 *     sub_1804BC830 @ 0x1804BC830 (sub_1804BC830.c)
 */

LRESULT __fastcall sub_1804BCE84(HWND hWnd, UINT Msg, HWND wParam, LPARAM lParam)
{
  HWND v6; // rdx
  HWND v8; // rdi
  LRESULT result; // rax

  v6 = qword_1806DBD38;
  v8 = hWnd;
  if ( wParam == qword_1806DBD38 )
  {
    KillTimer(hWnd, 1uLL);
    v6 = qword_1806DBD50;
    qword_1806DBD50 = 0LL;
    hWnd = v8;
    qword_1806DBD38 = 0LL;
    dword_1806DBD48 = 0;
  }
  else
  {
    result = 0LL;
    if ( wParam != qword_1806DBD50 )
      return result;
  }
  return sub_1804BC830(hWnd, v6, Msg, (WPARAM)wParam, lParam, 0);
}
