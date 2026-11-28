/*
 * XREFs of ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180252FC8
 * Callers:
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802526F0 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802537D8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180263C84 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180263C84.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayHideAnimation(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        unsigned __int64 a3)
{
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // edx
  DWMTRANSITION_TARGET v5; // edi
  __int64 v6; // rax
  const tagRECT *v7; // r9
  HRESULT v8; // eax
  unsigned int v9; // ebx
  const tagRECT *v11; // [rsp+20h] [rbp-48h]
  const tagRECT *v12; // [rsp+28h] [rbp-40h]
  const tagRECT *v13; // [rsp+30h] [rbp-38h]
  tagRECT clipRect; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  stuckPlace = this->_stuckPlace;
  if ( stuckPlace )
  {
    if ( --stuckPlace )
    {
      if ( stuckPlace == EUITSP_TOP )
        v5 = DWMTARGET_LAUNCHERFLYOUTTORIGHT|0x200000;
      else
        v5 = DWMTARGET_LAUNCHERFLYOUTTOBOTTOM|0x200000;
    }
    else
    {
      v5 = DWMTARGET_LAUNCHERFLYOUTTOTOP|0x200000;
    }
  }
  else
  {
    v5 = DWMTARGET_LAUNCHERFLYOUTTOLEFT|0x200000;
  }
  if ( this->_windowIsFullscreen || (v6 = 480LL, this->_animationFullscreenOverride) )
    v6 = 496LL;
  clipRect = *(tagRECT *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::Nil,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,IWeakReferenceSource,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,IWeakReferenceSource,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager::IInspectable::IUnknown::__vftable
                        + v6);
  wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)stuckPlace,
    a3);
  v8 = CExperienceManagerAnimationHelper::Begin(
         &this->_hideAnimation,
         this->_viewExperience._viewWrapper.ptr_,
         v5,
         v7,
         v11,
         v12,
         v13,
         &clipRect);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x478u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v8);
  return v9;
}
