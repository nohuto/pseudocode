/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180054A30
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180054B20 (-v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CWRLImpWndProc<TabletModeCoverWindow>::s_WndProcBase(
        HWND hwnd,
        UINT uMsg,
        unsigned __int64 wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  TabletModeCoverWindow *v10; // rcx
  __int64 (__fastcall *v11)(TabletModeCoverWindow *, HWND__ *, unsigned int, unsigned __int64, __int64); // r10
  __int64 v12; // rax
  __int64 v13; // rsi
  LONG_PTR v15; // rbx
  LONG_PTR v16; // r8
  TabletModeCoverWindow *v17; // rcx

  if ( uMsg == 129 )
  {
    v15 = *lParam;
    if ( *lParam )
    {
      v16 = *lParam;
      *(_QWORD *)(v15 + 112) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v16);
      v17 = (TabletModeCoverWindow *)(v15 + 104);
      if ( **(__int64 (__fastcall ***)(TabletModeCoverWindow *, HWND__ *, unsigned int, unsigned __int64, __int64))(v15 + 104) == TabletModeCoverWindow::v_WndProc )
        return TabletModeCoverWindow::v_WndProc(v17, hwnd, 0x81u, wParam, (__int64)lParam);
      else
        return (**(__int64 (__fastcall ***)(TabletModeCoverWindow *, HWND, __int64, unsigned __int64, LONG_PTR *))(v15 + 104))(
                 v17,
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
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 100));
    v10 = (TabletModeCoverWindow *)(WindowLongPtrW + 104);
    v11 = **(__int64 (__fastcall ***)(TabletModeCoverWindow *, HWND__ *, unsigned int, unsigned __int64, __int64))(WindowLongPtrW + 104);
    if ( v11 == TabletModeCoverWindow::v_WndProc )
      v12 = TabletModeCoverWindow::v_WndProc(v10, hwnd, uMsg, wParam, (__int64)lParam);
    else
      v12 = v11(v10, hwnd, uMsg, wParam, (__int64)lParam);
    v13 = v12;
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      *(_QWORD *)(v9 + 112) = 0LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 100), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v13;
  }
}
