/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180019290
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase(
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 v10; // rsi
  LONG_PTR v12; // rbx
  LONG_PTR v13; // r8

  if ( uMsg == 129 )
  {
    v12 = *lParam;
    if ( *lParam )
    {
      v13 = *lParam;
      *(_QWORD *)(v12 + 120) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v13);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, WPARAM, LONG_PTR *))(v12 + 112))(
               v12 + 112,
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
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 108));
    v10 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(WindowLongPtrW + 112))(
            WindowLongPtrW + 112,
            hwnd,
            uMsg,
            wParam,
            lParam);
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      *(_QWORD *)(v9 + 120) = 0LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 108), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)(v9 + 24) + 64LL))(v9 + 24, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v10;
  }
}
