/*
 * XREFs of sub_180102810 @ 0x180102810
 * Callers:
 *     sub_180102560 @ 0x180102560 (sub_180102560.c)
 * Callees:
 *     sub_1800A6250 @ 0x1800A6250 (sub_1800A6250.c)
 */

int __fastcall sub_180102810(LPARAM lParam)
{
  LPARAM v1; // rdi
  HWND DefaultIMEWnd; // rax
  HWND v3; // rbx

  v1 = (unsigned int)lParam;
  LODWORD(DefaultIMEWnd) = sub_1800A6250();
  if ( (_DWORD)DefaultIMEWnd )
  {
    DefaultIMEWnd = ImmGetDefaultIMEWnd(0LL);
    v3 = DefaultIMEWnd;
    if ( DefaultIMEWnd )
    {
      LODWORD(DefaultIMEWnd) = dword_1806DBDD4;
      if ( dword_1806DBDD4
        || (LODWORD(DefaultIMEWnd) = RegisterWindowMessageW(L"MSIMEModeBias"),
            (dword_1806DBDD4 = (unsigned int)DefaultIMEWnd) != 0) )
      {
        LODWORD(DefaultIMEWnd) = PostMessageW(v3, (UINT)DefaultIMEWnd, 1uLL, v1);
      }
    }
  }
  return (int)DefaultIMEWnd;
}
