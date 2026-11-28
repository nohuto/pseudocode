/*
 * XREFs of ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180213AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x180227708 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnViewCreated(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT v3; // ebx
  unsigned int v4; // edx
  HWND v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( sender->_viewWrapper.ptr_ )
  {
    v3 = CSingleViewShellExperience::SetPosition(sender, (const tagRECT *)&this->SingleViewShellExperienceEventHandler);
    if ( v3 < 0 )
    {
      v4 = 304;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v3);
      return (unsigned int)v3;
    }
  }
  v6 = ExperienceManagerUtils::WindowFromViewWrapper(*(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this->m_messageServiceCookie.m_unregisterFunction.__buf_.__data[96]);
  if ( v6 && !SetPropW(v6, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
  {
    v3 = -2147467259;
    v4 = 316;
    goto LABEL_4;
  }
  return 0LL;
}
