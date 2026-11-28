/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000808C
 * Callers:
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18000A450 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800487C4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208E00 (-HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1802093F0 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209500 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180209E60 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18020B020 (-s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802175E4 (-CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ @ 0x180221B80 (-OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ??$?0PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEAIAEBQEAUHWND__@@@Z @ 0x1800081C0 (--$-0PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@AEAA@U-$integral_constant@D$0A.c)
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180008290 (--1Hide@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x1800082BC (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1800082DC (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x180008394 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800543D4 (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067C48 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x1802284A8 (-Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::Hide(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::HideOptions options)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  unsigned int v4; // edi
  wistd::integral_constant<char,0> v5; // dl
  HRESULT v6; // edx
  CSingleViewShellExperience::ExperienceViewState viewState; // ecx
  HRESULT v8; // esi
  HRESULT v10; // eax
  HRESULT v11; // eax
  HWND__ *hwnd; // [rsp+38h] [rbp-D0h] BYREF
  HWND__ *__formal; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *StringRawBuffer; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *v15; // [rsp+50h] [rbp-B8h] BYREF
  wil::details::ScopeExitFn<<lambda_a7f15287e5878abd1220aaf01e051b7a> > ensurePriorityUnboost; // [rsp+58h] [rbp-B0h]
  char v17; // [rsp+68h] [rbp-A0h]
  SingleViewExperienceTelemetry::Hide activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  ensurePriorityUnboost.m_exitFunctor.__this = (CSingleViewShellExperience *const)-2LL;
  *(_QWORD *)&ensurePriorityUnboost.m_shouldRun = this;
  v17 = 1;
  ptr = this->_viewWrapper.ptr_;
  v4 = 0;
  if ( ptr )
    __formal = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
  else
    __formal = 0LL;
  LODWORD(hwnd) = this->_viewState;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v15 = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  SingleViewExperienceTelemetry::Hide::Hide(
    (SingleViewExperienceTelemetry::Hide *)&activity.m_callbackHolder,
    v5,
    (const wchar_t **)&v15,
    (const wchar_t **)&StringRawBuffer,
    (unsigned int *)&hwnd,
    &__formal);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  viewState = this->_viewState;
  if ( viewState == Visible )
  {
    if ( this->_pendingViewAction != SuppressExceptions )
    {
LABEL_5:
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v6);
      v8 = 0;
LABEL_6:
      v4 = v8;
      goto LABEL_7;
    }
LABEL_8:
    *(_QWORD *)&this->_pendingViewAction = 0LL;
    goto LABEL_5;
  }
  if ( viewState == NotVisible )
    goto LABEL_8;
  v10 = this->_eventHandler->OnViewCloaking(this->_eventHandler, this);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3D5u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v10);
    goto LABEL_6;
  }
  if ( this->_viewWrapper.ptr_ )
  {
    if ( this->_viewState == 2 )
    {
      this->_viewState = NotVisible;
      this->m_personality.__ptr_.__value_->HideView(this->m_personality.__ptr_.__value_);
      v11 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
              &this->_navLevelOverrideHelper,
              this->_viewWrapper.ptr_,
              NavigationLevel_Inactive);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x3EEu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v11);
    }
  }
  SingleViewExperienceTelemetry::Hide::Stop(
    (SingleViewExperienceTelemetry::Hide *)&activity.m_callbackHolder,
    this->_viewState);
  this->_eventHandler->OnViewHidden(this->_eventHandler, this);
LABEL_7:
  SingleViewExperienceTelemetry::Hide::~Hide((SingleViewExperienceTelemetry::Hide *)&activity.m_callbackHolder);
  CSingleViewShellExperience::UnboostPriority(this, LaunchWithTile);
  CSingleViewShellExperience::UnboostDiskIo(this);
  return v4;
}
