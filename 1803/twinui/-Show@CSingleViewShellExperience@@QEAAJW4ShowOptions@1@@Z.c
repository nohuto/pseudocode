/*
 * XREFs of ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1801B8198
 * Callers:
 *     ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801951E0 (-OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198BCC (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x180199960 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x18019A580 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019F524 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1801A077C (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801A3028 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801AB060 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x1801B2218 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 *     ?ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x1801EC590 (-ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801B4700 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector_ea_1801B4700.c)
 *     ??1Show@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x1801B4F94 (--1Show@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1801B606C (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1801B84F4 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x1801B8C84 (-StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z.c)
 *     ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z @ 0x1801B9058 (-StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z.c)
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x1801B97CC (-Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801BCC24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Show(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  unsigned int v2; // r14d
  ExperienceManagerUtils *v4; // rcx
  HWND v5; // r15
  unsigned int v6; // esi
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v8; // rbx
  CSingleViewShellExperience *v9; // rcx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  _QWORD v14[40]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = (unsigned int)a2;
  v4 = *(ExperienceManagerUtils **)(a1 + 24);
  if ( v4 )
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v4, a2);
  else
    v5 = 0LL;
  v6 = *(_DWORD *)(a1 + 40);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"Show");
  v14[0] = &SingleViewExperienceTelemetry::Show::`vftable';
  SingleViewExperienceTelemetry::Show::StartActivity(
    (SingleViewExperienceTelemetry::Show *)v14,
    v8,
    StringRawBuffer,
    v6,
    v5);
  if ( *(_DWORD *)(a1 + 40) != 1 )
  {
    if ( *(_DWORD *)(a1 + 40) != 2 )
    {
      CSingleViewShellExperience::StashPendingShow(a1, v2);
      if ( !*(_QWORD *)(a1 + 24) )
      {
        v10 = CSingleViewShellExperience::Launch(v9);
        v11 = v10;
        if ( v10 < 0 )
        {
          v12 = 743LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v10);
          goto LABEL_14;
        }
      }
    }
    goto LABEL_13;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), a1);
  if ( v11 >= 0 )
  {
    v10 = CSingleViewShellExperience::ShowViewAsync(a1, v2);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 725LL;
      goto LABEL_12;
    }
LABEL_13:
    SingleViewExperienceTelemetry::Show::Stop((SingleViewExperienceTelemetry::Show *)v14, *(_DWORD *)(a1 + 40));
    v11 = 0;
  }
LABEL_14:
  SingleViewExperienceTelemetry::Show::~Show((SingleViewExperienceTelemetry::Show *)v14);
  return (unsigned int)v11;
}
