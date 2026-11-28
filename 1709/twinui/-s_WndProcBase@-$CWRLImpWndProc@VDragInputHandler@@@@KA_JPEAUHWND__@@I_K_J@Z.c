/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VDragInputHandler@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18030B3D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VDragInputHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18030B168 (-InternalRelease@-$ComPtr@VDragInputHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LRESULT __fastcall CWRLImpWndProc<DragInputHandler>::s_WndProcBase(
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v12; // rdi
  __int64 v13; // rsi
  Microsoft::WRL::ComPtr<DragInputHandler> spHoldRef; // [rsp+30h] [rbp-18h] BYREF

  if ( uMsg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      *(_QWORD *)(v8 + 24) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(v8 + 16))(
               v8 + 16,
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
    WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
    v12 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    spHoldRef.ptr_ = (DragInputHandler *)WindowLongPtrW;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 12));
    v13 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(WindowLongPtrW + 16))(
            WindowLongPtrW + 16,
            hwnd,
            uMsg,
            wParam,
            lParam);
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    Microsoft::WRL::ComPtr<DragInputHandler>::InternalRelease(&spHoldRef);
    return v13;
  }
}
