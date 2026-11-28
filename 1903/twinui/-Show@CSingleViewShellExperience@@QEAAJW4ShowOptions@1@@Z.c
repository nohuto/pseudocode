/*
 * XREFs of ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022774C
 * Callers:
 *     ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180205AC0 (-OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208F70 (-Initialize@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A904 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x18020BC20 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x18020C8A0 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180210FE8 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1802122F8 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214964 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021BF00 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18022354C (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 *     ?ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18027C7A0 (-ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087D74 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1Show@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180225CA0 (--1Show@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18022682C (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180227AB0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x180227EF8 (-StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z.c)
 *     ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z @ 0x180228334 (-StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z.c)
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x180228A88 (-Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Show(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HWND__ *hwnd; // r15
  CSingleViewShellExperience::ExperienceViewState viewState; // esi
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v8; // rbx
  bool v9; // r8
  CSingleViewShellExperience *v10; // rcx
  HRESULT v11; // eax
  int v12; // ebx
  SingleViewExperienceTelemetry::Show activity; // [rsp+40h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  ptr = this->_viewWrapper.ptr_;
  if ( ptr )
    hwnd = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
  else
    hwnd = 0LL;
  viewState = this->_viewState;
  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v8 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "Show",
    v9);
  activity.__vftable = (SingleViewExperienceTelemetry::Show_vtbl *)SingleViewExperienceTelemetry::Show::`vftable';
  SingleViewExperienceTelemetry::Show::StartActivity(&activity, v8, StringRawBuffer, viewState, hwnd);
  if ( this->_viewState != NotVisible )
  {
    if ( this->_viewState != 2 )
    {
      CSingleViewShellExperience::StashPendingShow(this, options);
      if ( !this->_viewWrapper.ptr_ )
      {
        v11 = CSingleViewShellExperience::Launch(v10);
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x2EFu,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v11);
          goto LABEL_12;
        }
      }
    }
LABEL_11:
    SingleViewExperienceTelemetry::Show::Stop(&activity, this->_viewState);
    v12 = 0;
    goto LABEL_12;
  }
  v12 = this->_eventHandler->OnViewShowing(this->_eventHandler, this);
  if ( v12 >= 0 )
  {
    v12 = CSingleViewShellExperience::ShowViewAsync(this, options);
    if ( v12 >= 0 )
      goto LABEL_11;
  }
LABEL_12:
  SingleViewExperienceTelemetry::Show::~Show(&activity);
  return (unsigned int)v12;
}
