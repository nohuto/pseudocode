/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VJointResizeAcc@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800A8CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?v_WndProc@JointResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A8DC0 (-v_WndProc@JointResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InternalRelease@?$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9008 (-InternalRelease@-$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CWRLImpWndProc<JointResizeAcc>::s_WndProcBase(
        HWND hwnd,
        UINT uMsg,
        unsigned __int64 wParam,
        LONG_PTR *lParam)
{
  JointResizeAcc *WindowLongPtrW; // rax
  JointResizeAcc *v9; // rbp
  JointResizeAcc *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  LONG_PTR v14; // rsi
  LONG_PTR v15; // r8
  JointResizeAcc *v16; // rcx
  Microsoft::WRL::ComPtr<JointResizeAcc> spHoldRef; // [rsp+30h] [rbp-18h] BYREF

  if ( uMsg == 129 )
  {
    v14 = *lParam;
    if ( *lParam )
    {
      v15 = *lParam;
      *(_QWORD *)(v14 + 40) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v15);
      v16 = (JointResizeAcc *)(v14 + 32);
      if ( **(__int64 (__fastcall ***)(JointResizeAcc *, HWND__ *, unsigned int, unsigned __int64, __int64))(v14 + 32) == JointResizeAcc::v_WndProc )
        return JointResizeAcc::v_WndProc(v16, hwnd, 0x81u, wParam, (__int64)lParam);
      else
        return (**(__int64 (__fastcall ***)(JointResizeAcc *, HWND, __int64, unsigned __int64, LONG_PTR *))(v14 + 32))(
                 v16,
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
    WindowLongPtrW = (JointResizeAcc *)GetWindowLongPtrW(hwnd, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    spHoldRef.ptr_ = WindowLongPtrW;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spHoldRef);
    v10 = (JointResizeAcc *)&v9->CWRLImpWndProc<JointResizeAcc>;
    if ( (char *)v9->v_WndProc == (char *)JointResizeAcc::v_WndProc )
      v11 = JointResizeAcc::v_WndProc(v10, hwnd, uMsg, wParam, (__int64)lParam);
    else
      v11 = v9->v_WndProc((CWRLImpWndProc<JointResizeAcc> *)v10, hwnd, uMsg, wParam, (__int64)lParam);
    v12 = v11;
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      v9->_hwnd = 0LL;
    }
    Microsoft::WRL::ComPtr<JointResizeAcc>::InternalRelease(&spHoldRef);
    return v12;
  }
}
