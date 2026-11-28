/*
 * XREFs of ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x180223324
 * Callers:
 *     ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222050 (-OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222110 (-OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222900 (-OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802229C0 (-OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18022139C (-GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QEAA-AW4Border@CSingleViewShellExp.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x1802278D0 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetBorderAccent(
        CBaseTrayFlyoutExperienceManager *this,
        int visible,
        __int64 a3,
        unsigned int a4)
{
  ACCENT_STATE v4; // r10d
  CBaseTrayFlyoutExperienceManager *v5; // r11
  CSingleViewShellExperience::Border BorderFlagFromStuckEdge; // eax
  const tagRECT *v8; // [rsp+20h] [rbp-18h]

  v4 = ACCENT_DISABLED;
  v5 = this;
  if ( visible )
    BorderFlagFromStuckEdge = (unsigned int)CBaseTrayFlyoutExperienceManager::GetBorderFlagFromStuckEdge(
                                              this,
                                              this->_stuckPlace);
  else
    BorderFlagFromStuckEdge = None;
  CSingleViewShellExperience::ShowBorder(&v5->_viewExperience, BorderFlagFromStuckEdge, v4, a4, v8);
  return 0LL;
}
