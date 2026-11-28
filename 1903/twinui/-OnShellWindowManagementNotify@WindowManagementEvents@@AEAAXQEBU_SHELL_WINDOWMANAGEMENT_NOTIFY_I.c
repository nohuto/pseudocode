/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180019408
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180019380 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const info)
{
  SHELL_WINDOWMANAGEMENT_NOTIFY_MSG_ID msg; // r8d
  __int32 v5; // r8d
  __int32 v6; // r8d
  __int32 v7; // r8d
  IWindowManagementInputUsageEvents *v8; // rcx
  __int32 v9; // r8d
  __int32 v10; // r8d
  __int32 v11; // r8d
  int v12; // r8d
  IWindowManagementJointResizeEvents *v13; // rcx
  IWindowManagementJointResizeEvents *v14; // rcx
  void (*OnArrangedWindowBorderExit)(void); // rax
  IApplicationViewCollection *v16; // rcx
  HWND__ *v17; // rdx
  IWindowManagementConstraintsEvents *v18; // rcx
  IWindowManagementJointResizeEvents *v19; // rcx
  IApplicationView *v20; // rcx
  int v21; // r8d
  IWindowManagementShowMoveSizeEvents *ptr; // rcx
  IApplicationViewCollection *v23; // rbx
  IWindowManagementArrangementEvents *v24; // rcx
  IApplicationViewCollection *v25; // rbx
  IApplicationViewCollection *v26; // rbx
  IWindowManagementShowMoveSizeEvents *v27; // rcx
  __int64 v28; // r9
  void (__fastcall *OnShellTrackedWindowPosChanged)(IWindowManagementShowMoveSizeEvents *, HWND__ *, IApplicationView *, int, unsigned int, tagRECT); // rax
  HWND__ *v30; // rdx
  IWindowManagementWindowGroupingEvents *v31; // rcx
  tagRECT resultRect; // xmm0
  tagRECT templateRect; // xmm1
  __int64 pidCurrent; // r9
  __int64 pidPrev; // r8
  void (__fastcall *OnGroupWindowTemplateApplied)(IWindowManagementWindowGroupingEvents *, HWND__ *, unsigned int, unsigned int, tagRECT, tagRECT); // rax
  HWND__ *hwnd; // rdx
  IWindowManagementJointResizeEvents *v38; // rcx
  int v39; // edi
  IWindowManagementJointResizeEvents *v40; // rcx
  IWindowManagementJointResizeEvents_vtbl *v41; // rax
  TRACKED_WINDOW_STATE windowState; // [rsp+20h] [rbp-50h]
  tagRECT v43; // [rsp+50h] [rbp-20h] BYREF
  tagRECT v44; // [rsp+60h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+98h] [rbp+28h] BYREF

  msg = info->msg;
  if ( msg > SWNMI_WINDOW_BORDER_EXIT_SIZE )
  {
    v5 = msg - 7;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v21 = v7 - 1;
          if ( v21 )
          {
            if ( v21 == 1 )
            {
              ptr = this->m_showMoveSizeEvents.ptr_;
              if ( ptr )
                ptr->OnCuratedWindowHidden(ptr, info->hwnd);
            }
          }
          else
          {
            v31 = this->m_windowGroupingEvents.ptr_;
            if ( v31 )
            {
              resultRect = info->data.windowTemplated.resultRect;
              templateRect = info->data.windowTemplated.templateRect;
              pidCurrent = info->data.inputUsage.pidCurrent;
              pidPrev = info->data.inputUsage.pidPrev;
              OnGroupWindowTemplateApplied = v31->OnGroupWindowTemplateApplied;
              hwnd = info->hwnd;
              v43 = resultRect;
              v44 = templateRect;
              ((void (__fastcall *)(IWindowManagementWindowGroupingEvents *, HWND__ *, __int64, __int64, tagRECT *, tagRECT *))OnGroupWindowTemplateApplied)(
                v31,
                hwnd,
                pidPrev,
                pidCurrent,
                &v44,
                &v43);
            }
          }
        }
        else
        {
          v8 = this->m_inputUsageEvents.ptr_;
          if ( v8 )
            v8->OnForegroundProcessChanged(
              v8,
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
        v44 = info->data.windowTemplated.templateRect;
        ((void (__fastcall *)(IWindowManagementJointResizeEvents *, tagRECT *))v41->OnArrangedWindowSizeUpdated)(
          v40,
          &v44);
      }
    }
    return;
  }
  if ( msg == SWNMI_WINDOW_BORDER_EXIT_SIZE )
  {
    v14 = this->m_jointResizeEvents.ptr_;
    if ( !v14 )
      return;
    OnArrangedWindowBorderExit = (void (*)(void))v14->OnArrangedWindowBorderExit;
    goto LABEL_19;
  }
  if ( msg == SWNMI_SHELL_TRACKED_WINDOW_POS_CHANGED )
  {
    if ( !this->m_showMoveSizeEvents.ptr_ )
      return;
    v26 = this->m_viewCollection.ptr_;
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    v26->GetViewForHwnd(v26, info->hwnd, &view.ptr_);
    v27 = this->m_showMoveSizeEvents.ptr_;
    v28 = info->data.inputUsage.pidPrev;
    windowState = info->data.posChanged.windowState;
    OnShellTrackedWindowPosChanged = v27->OnShellTrackedWindowPosChanged;
    v30 = info->hwnd;
    v43 = info->data.windowTemplated.templateRect;
    ((void (__fastcall *)(IWindowManagementShowMoveSizeEvents *, HWND__ *, IApplicationView *, __int64, TRACKED_WINDOW_STATE, tagRECT *))OnShellTrackedWindowPosChanged)(
      v27,
      v30,
      view.ptr_,
      v28,
      windowState,
      &v43);
    goto LABEL_42;
  }
  v9 = msg - 1;
  if ( !v9 )
  {
    if ( !this->m_constraintsEvents.ptr_ && !this->m_jointResizeEvents.ptr_ )
      return;
    v16 = this->m_viewCollection.ptr_;
    v17 = info->hwnd;
    view.ptr_ = 0LL;
    if ( v16->GetViewForHwnd(v16, v17, &view.ptr_) >= 0 )
    {
      v18 = this->m_constraintsEvents.ptr_;
      if ( v18 )
        ((void (__fastcall *)(IWindowManagementConstraintsEvents *, IApplicationView *, unsigned __int64, __int64, unsigned __int16))v18->OnSizeConstraintsQueried)(
          v18,
          view.ptr_,
          info->data.simplePayload.wParam,
          info->data.simplePayload.lParam,
          info->data.trackingInfo.wWindowDpi);
      v19 = this->m_jointResizeEvents.ptr_;
      if ( v19 )
        ((void (__fastcall *)(IWindowManagementJointResizeEvents *, IApplicationView *, unsigned __int64, __int64))v19->OnSizeConstraintsQueried)(
          v19,
          view.ptr_,
          info->data.simplePayload.wParam,
          info->data.simplePayload.lParam);
    }
    v20 = view.ptr_;
    if ( !view.ptr_ )
      return;
    view.ptr_ = 0LL;
    OnArrangedWindowBorderExit = (void (*)(void))v20->Release;
LABEL_19:
    OnArrangedWindowBorderExit();
    return;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( !this->m_arrangementEvents.ptr_ )
      return;
    v25 = this->m_viewCollection.ptr_;
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    if ( v25->GetViewForHwnd(v25, info->hwnd, &view.ptr_) >= 0 )
      this->m_arrangementEvents.ptr_->OnWindowArrangementCompleted(
        this->m_arrangementEvents.ptr_,
        view.ptr_,
        info->data.inputUsage.pidPrev);
    goto LABEL_42;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v13 = this->m_jointResizeEvents.ptr_;
        if ( v13 )
          v13->OnArrangedWindowBorderEnter(
            v13,
            info->hwnd,
            info->data.posChanged.rcFinal.left,
            info->data.inputUsage.pidPrev);
      }
      return;
    }
    if ( !this->m_showMoveSizeEvents.ptr_ || GetKeyState(1) >= 0 )
      return;
    v23 = this->m_viewCollection.ptr_;
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    if ( v23->GetViewForHwnd(v23, info->hwnd, &view.ptr_) >= 0 )
      this->m_showMoveSizeEvents.ptr_->OnMoveSizeAttempted(
        this->m_showMoveSizeEvents.ptr_,
        view.ptr_,
        info->data.inputUsage.pidPrev);
LABEL_42:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    return;
  }
  v24 = this->m_arrangementEvents.ptr_;
  if ( v24 )
    v24->OnHotkey(v24, info->data.simplePayload.wParam, info->data.simplePayload.lParam);
}
