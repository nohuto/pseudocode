/*
 * XREFs of ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021B224
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021A990 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C304 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18021C500 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x180227708 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PositionWindowCore(CPenWorkspaceExperienceManager *this)
{
  int y; // r8d
  int v3; // edx
  int cy; // ecx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  tagRECT viewRect; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( !this->_viewExperience._viewWrapper.ptr_ )
    return 0LL;
  y = this->_windowPos.y;
  viewRect.left = this->_windowPos.x;
  v3 = this->_windowSize.cx + viewRect.left;
  cy = this->_windowSize.cy;
  viewRect.right = v3;
  viewRect.bottom = y + cy;
  viewRect.top = y;
  v5 = CSingleViewShellExperience::SetPosition(&this->_viewExperience, &viewRect);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x6F9u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v5);
  return v6;
}
