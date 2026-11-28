/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x180223324 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18022BAB4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18022BAB4.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewUncloaking(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  int v2; // edx
  int v4; // r8d
  int v5; // edx
  int v6; // edx
  HRESULT v7; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_DWORD *)this->_showAnimation._id.Data4;
  v4 = 81;
  if ( v2 )
  {
    v5 = v2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          v4 = 79;
      }
      else
      {
        v4 = 77;
      }
    }
    else
    {
      v4 = 80;
    }
  }
  else
  {
    v4 = 78;
  }
  v7 = CExperienceManagerAnimationHelper::Begin(
         (CExperienceManagerAnimationHelper *)&this->_viewExperience._aumidTest,
         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->SingleViewShellExperienceEventHandler::__vftable,
         (DWMTRANSITION_TARGET)(v4 | 0x200000),
         0LL,
         0LL,
         0LL,
         0LL,
         (const tagRECT *)&this->_hideAnimation.m_dummyWindowDWMListener);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x16Eu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v7);
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CBaseTrayFlyoutExperienceManager *)((char *)this - 48), 1);
  return 0LL;
}
