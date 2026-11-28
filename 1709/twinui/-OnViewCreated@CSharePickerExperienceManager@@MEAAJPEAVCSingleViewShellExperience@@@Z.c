/*
 * XREFs of ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024C320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18026001C (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnViewCreated(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HWND v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( sender->_viewWrapper.ptr_ )
  {
    v3 = CSingleViewShellExperience::SetPosition(sender, (const tagRECT *)&this->SingleViewShellExperienceEventHandler);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x123u,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v3);
      return v4;
    }
  }
  v6 = ExperienceManagerUtils::WindowFromViewWrapper(*(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[96]);
  if ( v6 && !SetPropW(v6, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x12Fu,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      -2147467259);
    return v4;
  }
  return 0LL;
}
