/*
 * XREFs of ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180019608
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180019380 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall WindowManagementEvents::OnShellWindowManagementCallout(
        WindowManagementEvents *this,
        _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const info)
{
  __int64 v3; // rdi
  SHELL_WINDOWMANAGEMENT_CALLOUT_MSG_ID msg; // edx
  __int32 v6; // edx
  IWindowManagementShowMoveSizeEvents *v7; // rcx
  IApplicationViewCollection *v9; // rbx
  IWindowManagementJointResizeEvents *v10; // rcx
  __int64 deviceType; // r9
  IWindowManagementJointResizeEvents_vtbl *v12; // rax
  int v13; // eax
  IApplicationViewCollection *ptr; // rbx
  __int128 v15; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+88h] [rbp+28h] BYREF

  v3 = 0LL;
  msg = info->msg;
  if ( msg == SWCMI_GETRECT_WINDOW_ARRANGEMENT )
  {
    if ( !this->m_arrangementEvents.ptr_ )
      return v3;
    ptr = this->m_viewCollection.ptr_;
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    ptr->GetViewForHwnd(ptr, info->hwnd, &view.ptr_);
    v13 = ((__int64 (__fastcall *)(IWindowManagementArrangementEvents *, IApplicationView *, _QWORD, _QWORD, int, int, unsigned int *, char *))this->m_arrangementEvents.ptr_->OnGetWindowArrangementRects)(
            this->m_arrangementEvents.ptr_,
            view.ptr_,
            *(_QWORD *)&info->data.arrangementInfo.ptMouse,
            info->data.arrangementInfo.modifiersState,
            info->data.showWindowInfo.rcArrangeAt.top,
            info->data.showWindowInfo.rcArrangeAt.right,
            &info->data.sizeStartingInfo.uModifiers,
            (char *)&info->data.sizeStartingInfo + 36);
    goto LABEL_12;
  }
  v6 = msg - 1;
  if ( v6 )
  {
    if ( v6 != 1 || !this->m_jointResizeEvents.ptr_ )
      return v3;
    v9 = this->m_viewCollection.ptr_;
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    if ( v9->GetViewForHwnd(v9, info->hwnd, &view.ptr_) < 0 )
    {
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
      return v3;
    }
    v10 = this->m_jointResizeEvents.ptr_;
    deviceType = (unsigned int)info->data.arrangementInfo.deviceType;
    v12 = v10->__vftable;
    v15 = *(_OWORD *)&info->data.arrangementInfo.ptMouse.x;
    v13 = ((__int64 (__fastcall *)(IWindowManagementJointResizeEvents *, IApplicationView *, __int128 *, __int64, int))v12->OnArrangedWindowSizeStarted)(
            v10,
            view.ptr_,
            &v15,
            deviceType,
            info->data.arrangementInfo.rcArrange.left);
LABEL_12:
    if ( v13 >= 0 )
      v3 = 1LL;
    goto LABEL_14;
  }
  v7 = this->m_showMoveSizeEvents.ptr_;
  if ( v7 )
    return v7->OnShowWindowPolicy(
             v7,
             info->hwnd,
             info->data.showWindowInfo.showCommand,
             (unsigned int *)&info->data.arrangementInfo.ptMouse.y,
             &info->data.showWindowInfo.rcArrangeAt) >= 0;
  return v3;
}
