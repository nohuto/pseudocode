/*
 * XREFs of sub_1803360A0 @ 0x1803360A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180334994 @ 0x180334994 (sub_180334994.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803360A0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( Msg == 1 )
    SetWindowLongPtrW(hWnd, 0, *lParam);
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  sub_180011690(v12, WindowLongPtrW);
  if ( v12[0] )
    v9 = sub_180334994(v12[0], hWnd, Msg, wParam, (LPARAM)lParam);
  else
    v9 = DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v10 = v9;
  sub_1800E2310(v12);
  return v10;
}
