/*
 * XREFs of sub_18021CD6C @ 0x18021CD6C
 * Callers:
 *     sub_18035C780 @ 0x18035C780 (sub_18035C780.c)
 *     sub_1804358D4 @ 0x1804358D4 (sub_1804358D4.c)
 *     sub_180459BA4 @ 0x180459BA4 (sub_180459BA4.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 */

__int64 __fastcall sub_18021CD6C(HMENU hMenu, __int64 a2, int a3, int a4, int a5, HWND hWnd)
{
  unsigned int v7; // ebp
  LONG WindowLongW; // eax
  HWND v11; // rdi
  HWND ForegroundWindow; // rsi

  v7 = 0;
  WindowLongW = GetWindowLongW(hWnd, -20);
  v11 = sub_18008B230(
          (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
          L"Static",
          0LL,
          0,
          a3,
          a4,
          1,
          1,
          0LL,
          0LL,
          hInstance,
          0LL);
  if ( v11 )
  {
    ForegroundWindow = GetForegroundWindow();
    SetForegroundWindow(v11);
    SetFocus(v11);
    v7 = TrackPopupMenu(hMenu, 0x102u, a3, a4, 0, v11, 0LL);
    if ( v7 && hWnd )
    {
      SetForegroundWindow(hWnd);
      SetFocus(hWnd);
    }
    else if ( ForegroundWindow )
    {
      SetForegroundWindow(ForegroundWindow);
    }
    DestroyWindow(v11);
  }
  return v7;
}
