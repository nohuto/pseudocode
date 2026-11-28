/*
 * XREFs of ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021AFB0
 * Callers:
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021A5F0 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18021B8B0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18022BAB4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18022BAB4.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayHideAnimation(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        unsigned __int64 a3)
{
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // edx
  DWMTRANSITION_TARGET v5; // edi
  __int64 v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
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
  clipRect = *(tagRECT *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,IWeakReferenceSource,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager::IInspectable::IUnknown::__vftable
                        + v6);
  wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)stuckPlace,
    a3);
  v7 = CExperienceManagerAnimationHelper::Begin(
         &this->_hideAnimation,
         this->_viewExperience._viewWrapper.ptr_,
         v5,
         0LL,
         0LL,
         0LL,
         0LL,
         &clipRect);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x503u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v7);
  return v8;
}
