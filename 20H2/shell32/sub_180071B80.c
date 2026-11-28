/*
 * XREFs of sub_180071B80 @ 0x180071B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800C70AC @ 0x1800C70AC (sub_1800C70AC.c)
 */

__int64 __fastcall sub_180071B80(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 result; // rax
  __int64 v10; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 452));
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 452));
  result = sub_180071C40((IUnknown *)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  v10 = result;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(WindowLongPtrW + 452), 0xFFFFFFFF) == 1 )
  {
    sub_1800C70AC((LPVOID)WindowLongPtrW);
    return v10;
  }
  return result;
}
