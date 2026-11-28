/*
 * XREFs of ?PlayShowAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021B0A0
 * Callers:
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021AD30 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18022BAB4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18022BAB4.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayShowAnimation(CPenWorkspaceExperienceManager *this)
{
  int x; // eax
  int y; // edx
  int cy; // r8d
  int cx; // r9d
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // ecx
  __int32 v7; // ecx
  DWMTRANSITION_TARGET v8; // r8d
  __int64 v9; // rax
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rdx
  HRESULT v11; // eax
  unsigned int v12; // ebx
  tagRECT startPosition; // [rsp+40h] [rbp-40h] BYREF
  tagRECT endPosition; // [rsp+50h] [rbp-30h] BYREF
  tagRECT clipRect; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  x = this->_windowPos.x;
  y = this->_windowPos.y;
  cy = this->_windowSize.cy;
  cx = this->_windowSize.cx;
  stuckPlace = this->_stuckPlace;
  endPosition.left = x;
  endPosition.right = cx + x;
  endPosition.bottom = cy + y;
  endPosition.top = y;
  startPosition = endPosition;
  if ( stuckPlace )
  {
    v7 = stuckPlace - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        OffsetRect(&startPosition, cx, 0);
        v8 = DWMTARGET_LAUNCHERFLYOUTTOLEFT|0x1A00000;
      }
      else
      {
        OffsetRect(&startPosition, 0, cy);
        v8 = DWMTARGET_LAUNCHERFLYOUTTOTOP|0x1A00000;
      }
    }
    else
    {
      OffsetRect(&startPosition, 0, -cy);
      v8 = 27263056;
    }
  }
  else
  {
    OffsetRect(&startPosition, -cx, 0);
    v8 = DWMTARGET_LAUNCHERFLYOUTTORIGHT|0x1A00000;
  }
  if ( this->_windowIsFullscreen || (v9 = 480LL, this->_animationFullscreenOverride) )
    v9 = 496LL;
  ptr = this->_viewExperience._viewWrapper.ptr_;
  clipRect = *(tagRECT *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,IWeakReferenceSource,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager::IInspectable::IUnknown::__vftable
                        + v9);
  v11 = CExperienceManagerAnimationHelper::Begin(
          &this->_showAnimation,
          ptr,
          v8,
          &startPosition,
          &startPosition,
          &startPosition,
          &endPosition,
          &clipRect);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4E2u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v11);
  return v12;
}
