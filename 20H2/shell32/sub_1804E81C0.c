/*
 * XREFs of sub_1804E81C0 @ 0x1804E81C0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800B0440 @ 0x1800B0440 (sub_1800B0440.c)
 *     sub_1804E8DC4 @ 0x1804E8DC4 (sub_1804E8DC4.c)
 */

__int64 __fastcall sub_1804E81C0(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  IUnknown *v9; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = (IUnknown *)WindowLongPtrW;
  if ( Msg == 272 )
  {
    if ( lParam )
    {
      SetWindowLongPtrW(hWnd, 16, *(_QWORD *)(lParam + 48));
      v9 = *(IUnknown **)(lParam + 48);
    }
  }
  else if ( Msg == 2 )
  {
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    if ( *(_DWORD *)(WindowLongPtrW + 5544) )
    {
      *(_DWORD *)(WindowLongPtrW + 5544) = 0;
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      sub_1800B0440();
    }
  }
  if ( v9 )
    return sub_1804E8DC4(v9, (WPARAM)hWnd, lParam);
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
