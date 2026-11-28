/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025B4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18025BD20 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180263C84 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180263C84.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::OnViewUncloaking(
        CharmsBarStyleFlyoutExperienceManager *this,
        CSingleViewShellExperience *__formal,
        __int64 a3,
        const tagRECT *a4)
{
  HRESULT v5; // eax
  const tagRECT *v7; // [rsp+20h] [rbp-28h]
  const tagRECT *v8; // [rsp+28h] [rbp-20h]
  const tagRECT *v9; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v5 = CExperienceManagerAnimationHelper::Begin(
         (CExperienceManagerAnimationHelper *)&this->_viewExperience._aumidTest,
         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->CBaseTrayFlyoutExperienceManager::SingleViewShellExperienceEventHandler::__vftable,
         DWMTARGET_CHARMPANEL|0x200000,
         a4,
         v7,
         v8,
         v9,
         (const tagRECT *)&this->_hideAnimation.m_dummyWindowDWMListener);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3F2u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v5);
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CharmsBarStyleFlyoutExperienceManager *)((char *)this - 48), 1);
  return 0LL;
}
