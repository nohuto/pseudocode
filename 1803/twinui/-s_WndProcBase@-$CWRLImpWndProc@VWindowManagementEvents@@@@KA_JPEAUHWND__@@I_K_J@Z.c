/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18003F4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F5F0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180285EDC (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180285EDC.c)
 */

LRESULT __fastcall CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR v8; // rbx
  LONG_PTR v9; // r8
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v12; // rbx
  WindowManagementEvents *v13; // rcx
  __int64 (*v14)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rax
  __int64 v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // rbp

  if ( Msg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      *(_QWORD *)(v8 + 120) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(v8 + 112))(
               v8 + 112,
               hWnd,
               Msg,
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
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v12 = (_QWORD *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::InternalAddRef(WindowLongPtrW);
    v13 = (WindowManagementEvents *)(v12 + 14);
    v14 = *(__int64 (**)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned __int64, __int64))v12[14];
    if ( v14 == WindowManagementEvents::v_WndProc )
      v15 = WindowManagementEvents::v_WndProc(v13, hWnd, Msg, wParam, (__int64)lParam);
    else
      v15 = ((__int64 (__fastcall *)(WindowManagementEvents *, HWND, _QWORD, WPARAM, LONG_PTR *))v14)(
              v13,
              hWnd,
              Msg,
              wParam,
              lParam);
    v17 = v15;
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      v12[15] = 0LL;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v12 + 108), v16) )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))(v12[3] + 64LL))(v12 + 3, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v17;
  }
}
