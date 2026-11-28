/*
 * XREFs of ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180019380
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180019408 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180019608 (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall WindowManagementEvents::v_WndProc(
        WindowManagementEvents *this,
        HWND window,
        UINT message,
        WPARAM wparam,
        _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *lparam)
{
  HWND__ *v7; // rdx
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx

  if ( WindowManagementEvents::s_foregroundControl.ptr_ )
  {
    switch ( message )
    {
      case 0x341u:
        return WindowManagementEvents::OnShellWindowManagementCallout(
                 (WindowManagementEvents *)((char *)this - 112),
                 lparam);
      case 0x342u:
        WindowManagementEvents::OnShellWindowManagementNotify(
          (WindowManagementEvents *)((char *)this - 112),
          (const _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const)lparam);
        return 0LL;
      case 0x343u:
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
  }
  return DefWindowProcW(window, message, wparam, (LPARAM)lparam);
}
