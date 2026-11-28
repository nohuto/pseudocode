/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VAppResizeAcc@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180438010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CWRLImpWndProc<AppResizeAcc>::s_WndProcBase(HWND hwnd, UINT uMsg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  AppResizeAcc *WindowLongPtrW; // rax
  AppResizeAcc *v12; // rdi
  __int64 v13; // rsi
  Microsoft::WRL::ComPtr<AppResizeAcc> spHoldRef; // [rsp+30h] [rbp-18h] BYREF

  if ( uMsg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      *(_QWORD *)(v8 + 40) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(v8 + 32))(
               v8 + 32,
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
    WindowLongPtrW = (AppResizeAcc *)GetWindowLongPtrW(hwnd, 0);
    v12 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    spHoldRef.ptr_ = WindowLongPtrW;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spHoldRef);
    v13 = v12->v_WndProc(&v12->CWRLImpWndProc<AppResizeAcc>, hwnd, uMsg, wParam, (__int64)lParam);
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      v12->_hwnd = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHoldRef);
    return v13;
  }
}
