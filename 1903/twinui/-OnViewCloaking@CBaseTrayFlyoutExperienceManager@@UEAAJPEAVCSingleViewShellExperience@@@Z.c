/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222050
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18021B8B0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x180223324 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18022BAB4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18022BAB4.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewCloaking(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *__formal,
        unsigned __int64 a3)
{
  wil::ReportingKind v3; // edx
  int v5; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(_DWORD *)this->_showAnimation._id.Data4;
  v5 = 81;
  if ( v3 )
  {
    if ( --v3 )
    {
      if ( --v3 )
      {
        if ( v3 == SuppressExceptions )
          v5 = 80;
      }
      else
      {
        v5 = 78;
      }
    }
    else
    {
      v5 = 79;
    }
  }
  else
  {
    v5 = 77;
  }
  wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService((bool)this, v3, a3);
  v6 = CExperienceManagerAnimationHelper::Begin(
         (CExperienceManagerAnimationHelper *)&this->_lightDismissHelper,
         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->SingleViewShellExperienceEventHandler::__vftable,
         (DWMTRANSITION_TARGET)(v5 | 0x20000000),
         0LL,
         0LL,
         0LL,
         0LL,
         (const tagRECT *)&this->_hideAnimation.m_dummyWindowDWMListener);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x150u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v6);
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CBaseTrayFlyoutExperienceManager *)((char *)this - 48), 0);
  return 0LL;
}
