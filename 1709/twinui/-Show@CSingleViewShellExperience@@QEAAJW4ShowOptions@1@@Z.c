/*
 * XREFs of ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18026005C
 * Callers:
 *     ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802420B0 (-OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x180244A80 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x1802456C0 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180249588 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18024A668 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18024CF2C (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180253EE4 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?Initialize@CMiracastControllerExperienceManager@@UEAAJXZ @ 0x180257FD0 (-Initialize@CMiracastControllerExperienceManager@@UEAAJXZ.c)
 *     ?ShowFlyout@CMiracastControllerExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x1802586D0 (-ShowFlyout@CMiracastControllerExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18025BFA8 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 *     ?ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x1802887D0 (-ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007D940 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1Show@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18025E898 (--1Show@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18025F2EC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802603E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x1802607DC (-StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z.c)
 *     ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z @ 0x180260BA8 (-StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z.c)
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x1802611EC (-Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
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
  unsigned int v13; // edx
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
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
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
          v13 = 745;
LABEL_12:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v13,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v11);
          goto LABEL_14;
        }
      }
    }
    goto LABEL_13;
  }
  v12 = this->_eventHandler->OnViewShowing(this->_eventHandler, this);
  if ( v12 >= 0 )
  {
    v11 = CSingleViewShellExperience::ShowViewAsync(this, options);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 727;
      goto LABEL_12;
    }
LABEL_13:
    SingleViewExperienceTelemetry::Show::Stop(&activity, this->_viewState);
    v12 = 0;
  }
LABEL_14:
  SingleViewExperienceTelemetry::Show::~Show(&activity);
  return (unsigned int)v12;
}
