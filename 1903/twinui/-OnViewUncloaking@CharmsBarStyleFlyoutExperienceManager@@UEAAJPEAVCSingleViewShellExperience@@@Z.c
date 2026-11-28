/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802229C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x180223324 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18022BAB4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18022BAB4.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::OnViewUncloaking(
        CharmsBarStyleFlyoutExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = CExperienceManagerAnimationHelper::Begin(
         (CExperienceManagerAnimationHelper *)&this->_viewExperience._aumidTest,
         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->CBaseTrayFlyoutExperienceManager::SingleViewShellExperienceEventHandler::__vftable,
         DWMTARGET_CHARMPANEL|0x200000,
         0LL,
         0LL,
         0LL,
         0LL,
         (const tagRECT *)&this->_hideAnimation.m_dummyWindowDWMListener);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3F3u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v3);
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CharmsBarStyleFlyoutExperienceManager *)((char *)this - 48), 1);
  return 0LL;
}
