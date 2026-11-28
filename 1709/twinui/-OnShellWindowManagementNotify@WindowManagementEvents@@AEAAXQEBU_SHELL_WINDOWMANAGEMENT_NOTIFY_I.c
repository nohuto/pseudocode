/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180056274
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180056460 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x180056930 (-OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x1800E01E0 (-OnArrangedWindowBorderExit@JointResize@@UEAAXXZ.c)
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800E0280 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const info)
{
  SHELL_WINDOWMANAGEMENT_NOTIFY_MSG_ID msg; // r8d
  __int32 v5; // r8d
  __int32 v6; // r8d
  __int32 v7; // r8d
  IWindowManagementInputUsageEvents *ptr; // rcx
  __int32 v9; // r8d
  IApplicationViewCollection *v10; // rcx
  HWND__ *v11; // rdx
  HRESULT v12; // eax
  IWindowManagementConstraintsEvents *v13; // rcx
  IWindowManagementJointResizeEvents *v14; // rcx
  __int64 lParam; // r9
  unsigned __int64 wParam; // r8
  void (__fastcall *OnSizeConstraintsQueried)(IWindowManagementJointResizeEvents *, IApplicationView *, tagSIZE, tagSIZE); // rax
  IApplicationView *v18; // rcx
  void (__fastcall *OnArrangedWindowBorderExit)(JointResize *); // rax
  IWindowManagementJointResizeEvents *v20; // rcx
  __int64 pidPrev; // r9
  __int64 left; // r8
  void (__fastcall *OnArrangedWindowBorderEnter)(IWindowManagementJointResizeEvents *, HWND__ *, int, unsigned int); // rax
  HWND__ *hwnd; // rdx
  IWindowManagementJointResizeEvents *v25; // rcx
  __int32 v26; // r8d
  __int32 v27; // r8d
  IApplicationViewCollection *v28; // rbx
  HRESULT v29; // eax
  unsigned int v30; // edx
  IWindowManagementArrangementEvents *v31; // rcx
  IApplicationViewCollection *v32; // rbx
  IWindowManagementShowMoveSizeEvents *v33; // rcx
  __int64 pidCurrent; // r9
  __int64 v35; // r8
  IWindowManagementShowMoveSizeEvents_vtbl *v36; // rax
  IApplicationViewCollection *v37; // rbx
  IWindowManagementJointResizeEvents *v38; // rcx
  int v39; // edi
  IWindowManagementJointResizeEvents *v40; // rcx
  IWindowManagementJointResizeEvents_vtbl *v41; // rax
  __int128 v42; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+88h] [rbp+28h] BYREF

  msg = info->msg;
  if ( msg > SWNMI_WINDOW_BORDER_ENTER_SIZE )
  {
    v5 = msg - 6;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            ptr = this->m_inputUsageEvents.ptr_;
            if ( ptr )
              ptr->OnForegroundProcessChanged(
                ptr,
                info->data.inputUsage.pidPrev,
                info->data.inputUsage.pidCurrent,
                info->data.inputUsage.KeyboardInputInS,
                info->data.inputUsage.MouseInputInS,
                info->data.inputUsage.HidInputInS,
                info->data.inputUsage.TouchInputInS,
                info->data.trackingInfo.wWindowDpi);
          }
        }
        else
        {
          v38 = this->m_jointResizeEvents.ptr_;
          v39 = 0;
          if ( v38 )
          {
            LOBYTE(v39) = info->data.posChanged.fShellControlledPosition == 0;
            v38->OnArrangedWindowSizeCompleted(v38, v39);
          }
        }
      }
      else
      {
        v40 = this->m_jointResizeEvents.ptr_;
        if ( v40 )
        {
          v41 = v40->__vftable;
          v42 = *(_OWORD *)&info->data.inputUsage.KeyboardInputInS;
          ((void (__fastcall *)(IWindowManagementJointResizeEvents *, __int128 *))v41->OnArrangedWindowSizeUpdated)(
            v40,
            &v42);
        }
      }
      return;
    }
    v25 = this->m_jointResizeEvents.ptr_;
    if ( !v25 )
      return;
    OnArrangedWindowBorderExit = (void (__fastcall *)(JointResize *))v25->OnArrangedWindowBorderExit;
    if ( OnArrangedWindowBorderExit == JointResize::OnArrangedWindowBorderExit )
    {
      JointResize::OnArrangedWindowBorderExit((JointResize *)v25);
      return;
    }
LABEL_21:
    ((void (*)(void))OnArrangedWindowBorderExit)();
    return;
  }
  if ( msg == SWNMI_WINDOW_BORDER_ENTER_SIZE )
  {
    v20 = this->m_jointResizeEvents.ptr_;
    if ( v20 )
    {
      pidPrev = info->data.inputUsage.pidPrev;
      left = (unsigned int)info->data.posChanged.rcFinal.left;
      OnArrangedWindowBorderEnter = v20->OnArrangedWindowBorderEnter;
      hwnd = info->hwnd;
      if ( (char *)OnArrangedWindowBorderEnter == (char *)JointResize::OnArrangedWindowBorderEnter )
        JointResize::OnArrangedWindowBorderEnter((JointResize *)v20, hwnd, left, pidPrev);
      else
        OnArrangedWindowBorderEnter(v20, hwnd, left, pidPrev);
    }
    return;
  }
  if ( msg == SWNMI_SHELL_TRACKED_WINDOW_POS_CHANGED )
  {
    if ( !this->m_showMoveSizeEvents.ptr_ )
      return;
    v37 = this->m_viewCollection.ptr_;
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    v29 = v37->GetViewForHwnd(v37, info->hwnd, &view.ptr_);
    if ( v29 >= 0 )
    {
      v33 = this->m_showMoveSizeEvents.ptr_;
      pidCurrent = info->data.inputUsage.pidCurrent;
      v35 = info->data.inputUsage.pidPrev;
      v36 = v33->__vftable;
      v42 = *(_OWORD *)&info->data.inputUsage.KeyboardInputInS;
      ((void (__fastcall *)(IWindowManagementShowMoveSizeEvents *, IApplicationView *, __int64, __int64, __int128 *))v36->OnShellTrackedWindowPosChanged)(
        v33,
        view.ptr_,
        v35,
        pidCurrent,
        &v42);
      goto LABEL_45;
    }
    v30 = 416;
    goto LABEL_41;
  }
  v9 = msg - 1;
  if ( v9 )
  {
    v26 = v9 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( !v27 )
      {
        v31 = this->m_arrangementEvents.ptr_;
        if ( v31 )
          v31->OnHotkey(v31, info->data.simplePayload.wParam, info->data.simplePayload.lParam);
        return;
      }
      if ( v27 != 1 || !this->m_showMoveSizeEvents.ptr_ || GetKeyState(1) >= 0 )
        return;
      v28 = this->m_viewCollection.ptr_;
      view.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      v29 = v28->GetViewForHwnd(v28, info->hwnd, &view.ptr_);
      if ( v29 >= 0 )
      {
        this->m_showMoveSizeEvents.ptr_->OnMoveSizeAttempted(
          this->m_showMoveSizeEvents.ptr_,
          view.ptr_,
          info->data.inputUsage.pidPrev);
LABEL_45:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        return;
      }
      v30 = 434;
    }
    else
    {
      if ( !this->m_arrangementEvents.ptr_ )
        return;
      v32 = this->m_viewCollection.ptr_;
      view.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      v29 = v32->GetViewForHwnd(v32, info->hwnd, &view.ptr_);
      if ( v29 >= 0 )
      {
        this->m_arrangementEvents.ptr_->OnWindowArrangementCompleted(
          this->m_arrangementEvents.ptr_,
          view.ptr_,
          info->data.inputUsage.pidPrev);
        goto LABEL_45;
      }
      v30 = 398;
    }
LABEL_41:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v30,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      v29);
    goto LABEL_45;
  }
  if ( this->m_constraintsEvents.ptr_ || this->m_jointResizeEvents.ptr_ )
  {
    v10 = this->m_viewCollection.ptr_;
    v11 = info->hwnd;
    view.ptr_ = 0LL;
    v12 = v10->GetViewForHwnd(v10, v11, &view.ptr_);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x174u,
        "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
        v12);
    }
    else
    {
      v13 = this->m_constraintsEvents.ptr_;
      if ( v13 )
        ((void (__fastcall *)(IWindowManagementConstraintsEvents *, IApplicationView *, unsigned __int64, __int64, unsigned __int16))v13->OnSizeConstraintsQueried)(
          v13,
          view.ptr_,
          info->data.simplePayload.wParam,
          info->data.simplePayload.lParam,
          info->data.trackingInfo.wWindowDpi);
      v14 = this->m_jointResizeEvents.ptr_;
      if ( v14 )
      {
        lParam = info->data.simplePayload.lParam;
        wParam = info->data.simplePayload.wParam;
        OnSizeConstraintsQueried = v14->OnSizeConstraintsQueried;
        if ( (char *)OnSizeConstraintsQueried == (char *)JointResize::OnSizeConstraintsQueried )
          JointResize::OnSizeConstraintsQueried((JointResize *)v14, view.ptr_, (tagSIZE)wParam, (tagSIZE)lParam);
        else
          ((void (__fastcall *)(IWindowManagementJointResizeEvents *, IApplicationView *, unsigned __int64, __int64))OnSizeConstraintsQueried)(
            v14,
            view.ptr_,
            wParam,
            lParam);
      }
    }
    v18 = view.ptr_;
    if ( view.ptr_ )
    {
      view.ptr_ = 0LL;
      OnArrangedWindowBorderExit = (void (__fastcall *)(JointResize *))v18->Release;
      goto LABEL_21;
    }
  }
}
