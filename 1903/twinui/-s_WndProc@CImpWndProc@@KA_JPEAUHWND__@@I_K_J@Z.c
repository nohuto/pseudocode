/*
 * XREFs of ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180333A70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpWndProc::s_WndProc(HWND hwnd, UINT uMsg, WPARAM wParam, LONG_PTR *lParam)
{
  _QWORD *v8; // rdi
  LONG_PTR v9; // r8
  void (__fastcall ***WindowLongPtrW)(_QWORD); // rax
  _QWORD *v12; // rdi
  __int64 v13; // rsi

  if ( uMsg == 129 )
  {
    v8 = (_QWORD *)*lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      v8[1] = hwnd;
      SetWindowLongPtrW(hwnd, 0, v9);
      return (*(__int64 (__fastcall **)(_QWORD *, HWND, _QWORD, WPARAM, LONG_PTR *))(*v8 + 16LL))(
               v8,
               hwnd,
               uMsg,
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
    WindowLongPtrW = (void (__fastcall ***)(_QWORD))GetWindowLongPtrW(hwnd, 0);
    v12 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      (**WindowLongPtrW)(WindowLongPtrW);
      v13 = (*(__int64 (__fastcall **)(_QWORD *, HWND, _QWORD, WPARAM, LONG_PTR *))(*v12 + 16LL))(
              v12,
              hwnd,
              uMsg,
              wParam,
              lParam);
      if ( uMsg == 130 )
      {
        SetWindowLongPtrW(hwnd, 0, 0LL);
        v12[1] = 0LL;
      }
      (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
    }
    else if ( IsWindowUnicode(hwnd) )
    {
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    }
    else
    {
      return DefWindowProcA(hwnd, uMsg, wParam, (LPARAM)lParam);
    }
    return v13;
  }
}
