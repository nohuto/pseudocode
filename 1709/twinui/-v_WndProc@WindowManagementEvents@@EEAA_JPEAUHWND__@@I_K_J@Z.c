/*
 * XREFs of ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180056460
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180056080 (-s_WndProcBase@-$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180056274 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18045FFD0 (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 */

__int64 __fastcall WindowManagementEvents::v_WndProc(
        WindowManagementEvents *this,
        HWND window,
        UINT message,
        WPARAM wparam,
        _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *lparam)
{
  HWND__ *v7; // rdx
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx

  if ( !WindowManagementEvents::s_foregroundControl.ptr_ )
    return DefWindowProcW(window, message, wparam, (LPARAM)lparam);
  if ( message != 833 )
  {
    if ( message == 834 )
    {
      WindowManagementEvents::OnShellWindowManagementNotify((WindowManagementEvents *)((char *)this - 112), lparam);
      return 0LL;
    }
    if ( message == 835 )
    {
      v7 = *(HWND__ **)&this->gap8;
      if ( v7 )
        WindowManagementEvents::s_foregroundControl.ptr_->RegisterForWindowArrangementCallout(
          WindowManagementEvents::s_foregroundControl.ptr_,
          v7,
          1);
      parrayT = this->_rgPublish._parrayT;
      if ( parrayT )
        (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parrayT->guidService.Data1 + 24LL))(parrayT);
      return 0LL;
    }
    return DefWindowProcW(window, message, wparam, (LPARAM)lparam);
  }
  return WindowManagementEvents::OnShellWindowManagementCallout(
           (WindowManagementEvents *)((char *)this - 112),
           (_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const)lparam);
}
