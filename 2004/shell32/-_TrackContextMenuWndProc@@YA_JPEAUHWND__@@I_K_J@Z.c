/*
 * XREFs of ?_TrackContextMenuWndProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803C7490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall _TrackContextMenuWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(*lParam);
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW || Msg < 0x2B )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  if ( Msg <= 0x2C )
    goto LABEL_13;
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 16LL))(WindowLongPtrW);
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg != 279 && Msg != 288 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
LABEL_13:
  if ( (int)SHForwardContextMenuMsg(WindowLongPtrW, Msg, wParam, lParam, &v10, 0) < 0 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  return v10;
}
