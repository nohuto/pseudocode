/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180040F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CWRLImpWndProc<TouchpadGestureInputProvider>::s_WndProcBase(
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 v10; // rsi
  LONG_PTR v12; // rbx

  if ( uMsg == 129 )
  {
    v12 = *lParam;
    if ( *lParam )
    {
      *(_QWORD *)(v12 + 24) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v12);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, WPARAM, LONG_PTR *))(v12 + 16))(
               v12 + 16,
               hwnd,
               129LL,
               wParam,
               lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(v9 + 16))(
            v9 + 16,
            hwnd,
            uMsg,
            wParam,
            lParam);
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      *(_QWORD *)(v9 + 24) = 0LL;
    }
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 16LL))(v9);
    return v10;
  }
}
