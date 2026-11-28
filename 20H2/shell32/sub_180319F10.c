/*
 * XREFs of sub_180319F10 @ 0x180319F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803136C0 @ 0x1803136C0 (sub_1803136C0.c)
 */

__int64 __fastcall sub_180319F10(HWND hWnd, UINT Msg, HDC wParam, LONG_PTR *lParam)
{
  __int64 v8; // rdi
  char v9; // al
  LONG_PTR WindowLongPtrW; // rax
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v13[0] = 0LL;
  if ( Msg == 129 )
  {
    v8 = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
    SetWindowLongPtrW(hWnd, -21, *lParam);
    v9 = sub_1803136C0(v8, hWnd, 129, wParam, v12, v13);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
    v9 = sub_1803136C0(WindowLongPtrW, hWnd, Msg, wParam, v12, v13);
  }
  if ( !v9 )
    return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
  return v13[0];
}
