/*
 * XREFs of sub_1800EC580 @ 0x1800EC580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 */

LRESULT __fastcall sub_1800EC580(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  HWND v10; // rcx

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    SetWindowLongPtrW(hWnd, -21, *lParam);
    v10 = *(HWND *)(WindowLongPtrW + 1128);
    *(_QWORD *)(WindowLongPtrW + 1280) = hWnd;
    GetWindowLongW(v10, -20);
    api_ms_win_shlwapi_ie_l1_1_0_165(hWnd, 4294967276LL, 0x400000LL);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  }
  if ( WindowLongPtrW && *(HWND *)(WindowLongPtrW + 1280) == hWnd )
    return sub_1800EC68C(WindowLongPtrW, Msg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
