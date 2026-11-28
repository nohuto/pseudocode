/*
 * XREFs of sub_180451420 @ 0x180451420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180451050 @ 0x180451050 (sub_180451050.c)
 *     sub_1804511A8 @ 0x1804511A8 (sub_1804511A8.c)
 */

HBRUSH __fastcall sub_180451420(HWND hWnd, UINT Msg, HDC wParam, LONG_PTR *lParam)
{
  HWND *WindowLongPtrW; // rax
  __int64 v9; // rsi
  COLORREF SysColor; // eax
  int v12; // edx

  WindowLongPtrW = (HWND *)GetWindowLongPtrW(hWnd, -21);
  v9 = (__int64)WindowLongPtrW;
  if ( Msg == 1 )
  {
    SetWindowLongPtrW(hWnd, -21, *lParam);
  }
  else if ( WindowLongPtrW )
  {
    switch ( Msg )
    {
      case 5u:
        SetWindowPos(WindowLongPtrW[229], 0LL, 0, 0, (unsigned __int16)lParam, WORD1(lParam), 6u);
        SetWindowPos(*(HWND *)(v9 + 1840), 0LL, 0, 0, (unsigned __int16)lParam, WORD1(lParam), 6u);
        break;
      case 7u:
        SetFocus(WindowLongPtrW[229]);
        v12 = 1;
        if ( *(int *)(v9 + 1880) > 0 )
          v12 = *(_DWORD *)(v9 + 1880);
        sub_180451050(v9, v12, 1);
        break;
      case 0x113u:
        sub_1804511A8(WindowLongPtrW, 1);
        break;
      case 0x138u:
        SysColor = GetSysColor(5);
        SetBkColor(wParam, SysColor);
        return GetSysColorBrush(5);
    }
  }
  return (HBRUSH)DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}
