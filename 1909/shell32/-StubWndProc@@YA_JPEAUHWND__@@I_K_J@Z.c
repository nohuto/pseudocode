/*
 * XREFs of ?StubWndProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801BAC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWindowClass@@YAHPEAUHWND__@@PEBG@Z @ 0x1801BB1E8 (-_IsWindowClass@@YAHPEAUHWND__@@PEBG@Z.c)
 */

LRESULT __fastcall StubWndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  HWND Window; // rbx
  LONG_PTR v7; // rax
  HICON v8; // rax
  void *WindowLongPtrW; // rbx

  if ( a2 == 2 )
  {
    v8 = (HICON)SendMessageW(hWnd, 0x7Fu, 1uLL, 0LL);
    if ( v8 )
      DestroyIcon(v8);
    WindowLongPtrW = (void *)GetWindowLongPtrW(hWnd, 0);
    if ( WindowLongPtrW )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      SHFreeShared(WindowLongPtrW, 0);
    }
  }
  else
  {
    if ( a2 != 28 )
      return DefWindowProcW(hWnd, a2, a3, a4);
    Window = GetWindow(hWnd, 3u);
    if ( _IsWindowClass(Window, L"IME") )
      Window = GetWindow(Window, 3u);
    if ( GetWindow(Window, 4u) == hWnd )
    {
      v7 = GetWindowLongPtrW(Window, -20);
      if ( (v7 & 0x40080) == 0 )
        SetWindowLongPtrW(Window, -20, v7 | 0x40000);
    }
  }
  return 0LL;
}
