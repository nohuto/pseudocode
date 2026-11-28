/*
 * XREFs of ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18025BD20
 * Callers:
 *     ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AB70 (-OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AC10 (-OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025B400 (-OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025B4A0 (-OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802537D8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UseAcrylicForBlur@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180253830 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UseAcrylicForBlur@@@wil@@CAX_NW4Repo.c)
 *     ?GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180259EFC (-GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QEAA-AW4Border@CSingleViewShellExp.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x1802601D4 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetBorderAccent(
        CBaseTrayFlyoutExperienceManager *this,
        int visible,
        __int64 a3,
        unsigned int a4)
{
  CSingleViewShellExperience::Border BorderFlagFromStuckEdge; // ebx
  wil::ReportingKind v6; // edx
  bool v7; // cl
  unsigned __int64 v8; // r8
  ACCENT_STATE v9; // r10d
  const tagRECT *v11; // [rsp+20h] [rbp-18h]
  unsigned int dwTransparencyEnabled; // [rsp+48h] [rbp+10h] BYREF

  BorderFlagFromStuckEdge = None;
  if ( visible )
  {
    dwTransparencyEnabled = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           L"EnableTransparency",
           &dwTransparencyEnabled) < 0
      || dwTransparencyEnabled )
    {
      wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(v7, v6, v8);
    }
    wil::Feature<__WilFeatureTraits_Feature_UseAcrylicForBlur>::ReportUsageToService(v7, v6, v8);
    BorderFlagFromStuckEdge = (unsigned int)CBaseTrayFlyoutExperienceManager::GetBorderFlagFromStuckEdge(
                                              this,
                                              this->_stuckPlace);
  }
  else
  {
    v9 = ACCENT_DISABLED;
  }
  CSingleViewShellExperience::ShowBorder(&this->_viewExperience, BorderFlagFromStuckEdge, v9, a4, v11);
  return 0LL;
}
