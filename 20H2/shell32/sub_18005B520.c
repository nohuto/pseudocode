/*
 * XREFs of sub_18005B520 @ 0x18005B520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_180095C58 @ 0x180095C58 (sub_180095C58.c)
 *     sub_180096284 @ 0x180096284 (sub_180096284.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LRESULT __fastcall sub_18005B520(HWND hWnd, UINT Msg, WPARAM wParam, volatile signed __int32 **lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam || (int)sub_180096284(*lParam, hWnd) < 0 )
      return 0LL;
    _InterlockedIncrement(WindowLongPtrW + 33);
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 33);
  v9 = sub_18005B5F0((LPVOID)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 33, 0xFFFFFFFF) == 1 )
  {
    sub_180095C58(WindowLongPtrW);
    sub_180111ECC((LPVOID)WindowLongPtrW);
  }
  return v9;
}
