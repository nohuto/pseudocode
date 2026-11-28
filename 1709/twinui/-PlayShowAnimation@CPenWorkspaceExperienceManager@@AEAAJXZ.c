/*
 * XREFs of ?PlayShowAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025309C
 * Callers:
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180252D80 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180263C84 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180263C84.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayShowAnimation(CPenWorkspaceExperienceManager *this)
{
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // edx
  __int32 v2; // edx
  DWMTRANSITION_TARGET v3; // r8d
  __int64 v4; // rax
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rdx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  const tagRECT *v9; // [rsp+20h] [rbp-48h]
  const tagRECT *v10; // [rsp+28h] [rbp-40h]
  const tagRECT *v11; // [rsp+30h] [rbp-38h]
  tagRECT clipRect; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  stuckPlace = this->_stuckPlace;
  if ( stuckPlace )
  {
    v2 = stuckPlace - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
        v3 = DWMTARGET_LAUNCHERFLYOUTTOLEFT|0x200000;
      else
        v3 = DWMTARGET_LAUNCHERFLYOUTTOTOP|0x200000;
    }
    else
    {
      v3 = DWMTARGET_LAUNCHERFLYOUTTOBOTTOM|0x200000;
    }
  }
  else
  {
    v3 = DWMTARGET_LAUNCHERFLYOUTTORIGHT|0x200000;
  }
  if ( this->_windowIsFullscreen || (v4 = 480LL, this->_animationFullscreenOverride) )
    v4 = 496LL;
  ptr = this->_viewExperience._viewWrapper.ptr_;
  clipRect = *(tagRECT *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::Nil,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,IWeakReferenceSource,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,IWeakReferenceSource,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager::IInspectable::IUnknown::__vftable
                        + v4);
  v6 = CExperienceManagerAnimationHelper::Begin(
         &this->_showAnimation,
         ptr,
         v3,
         (const tagRECT *)this,
         v9,
         v10,
         v11,
         &clipRect);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x458u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v6);
  return v7;
}
