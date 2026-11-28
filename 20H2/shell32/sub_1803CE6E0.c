/*
 * XREFs of sub_1803CE6E0 @ 0x1803CE6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803CCC70 @ 0x1803CCC70 (sub_1803CCC70.c)
 *     sub_1803CD80C @ 0x1803CD80C (sub_1803CD80C.c)
 */

LRESULT __fastcall sub_1803CE6E0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile signed __int32 *v9; // rdi
  LONG_PTR v10; // rbx

  if ( Msg == 1 )
    SetWindowLongPtrW(hWnd, 0, *lParam);
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = (volatile signed __int32 *)WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 72));
  v10 = sub_1803CD80C((LPUNKNOWN)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  sub_1803CCC70(v9);
  return v10;
}
