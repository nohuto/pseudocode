/*
 * XREFs of ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800543D4
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000808C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800543A0 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 * Callees:
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x18005440C (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
        ShellExperienceHelpers::NavigationLevelOverrideHelper *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *viewWrapper,
        Windows::Internal::Shell::ViewManagerInterop::NavigationLevel navLevel)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_overriddenNavLevel )
  {
    if ( navLevel )
    {
      this->m_overriddenNavLevel = navLevel;
      return 0LL;
    }
    v7 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(this, viewWrapper, NavigationLevel_Closed);
    v8 = v7;
    if ( v7 >= 0 )
    {
      this->m_overriddenNavLevel = NavigationLevel_Closed;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x85u,
      "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
      v7);
    return v8;
  }
  else
  {
    v4 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(this, viewWrapper, navLevel);
    v5 = v4;
    if ( v4 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x80u,
      "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
      v4);
    return v5;
  }
}
