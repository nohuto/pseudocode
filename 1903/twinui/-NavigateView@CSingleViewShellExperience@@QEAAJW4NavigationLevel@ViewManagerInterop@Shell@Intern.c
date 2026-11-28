/*
 * XREFs of ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800543A0
 * Callers:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800487C4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800541E0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z @ 0x1800545D0 (-OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?AllowSuspension@CHostExperienceManager@@UEAAJE@Z @ 0x180205740 (-AllowSuspension@CHostExperienceManager@@UEAAJE@Z.c)
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x18020EE70 (-FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800543D4 (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSingleViewShellExperience::NavigateView(
        CSingleViewShellExperience *this,
        Windows::Internal::Shell::ViewManagerInterop::NavigationLevel navLevel)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rdx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_viewWrapper.ptr_;
  if ( !ptr )
    return 0LL;
  v4 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(&this->_navLevelOverrideHelper, ptr, navLevel);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x206u,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v4);
  return v5;
}
