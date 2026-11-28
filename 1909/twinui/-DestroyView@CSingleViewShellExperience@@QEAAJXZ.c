/*
 * XREFs of ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18008C2F8
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180082F1C (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18008CEB0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180206250 (-HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ.c)
 *     ?OnDismiss@CExpansionExperienceManager@@UEAAJXZ @ 0x180207680 (-OnDismiss@CExpansionExperienceManager@@UEAAJXZ.c)
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208690 (-DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18020DC64 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x180216F9C (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18021D9E8 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18021FC5C (-DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 *     ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ @ 0x180220450 (-HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ.c)
 *     ?OnDismiss@CBaseTrayFlyoutExperienceManager@@UEAAJXZ @ 0x180220770 (-OnDismiss@CBaseTrayFlyoutExperienceManager@@UEAAJXZ.c)
 *     wil::details::ScopeExitFn__lambda_2a2d95a4b5a7b88ef940a97d8b323a7d___::_ScopeExitFn__lambda_2a2d95a4b5a7b88ef940a97d8b323a7d___ @ 0x180225E04 (wil--details--ScopeExitFn__lambda_2a2d95a4b5a7b88ef940a97d8b323a7d___--_ScopeExitFn__lambda_2a2d.c)
 *     ?DestroyView@CInputDialExperienceManager@@UEAAJXZ @ 0x1802776C0 (-DestroyView@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180007DF0 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18001B470 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x1802275E0 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 */

__int64 __fastcall CSingleViewShellExperience::DestroyView(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 result; // rax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 3) )
  {
    CSingleViewShellExperience::Hide((__int64)this, a2);
    v4 = (*(__int64 (__fastcall **)(_QWORD, CSingleViewShellExperience *))(**((_QWORD **)this + 11) + 112LL))(
           *((_QWORD *)this + 11),
           this);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D4,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v4);
    v5 = CSingleViewShellExperience::NavigateView((__int64)this, 0);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = CSingleViewShellExperience::OnViewDestroyedBase(this);
      v8 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D6,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v7);
      return v8;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D5,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else
  {
    *((_DWORD *)this + 17) = 0;
    result = 0LL;
    *((_DWORD *)this + 16) = 2;
  }
  return result;
}
