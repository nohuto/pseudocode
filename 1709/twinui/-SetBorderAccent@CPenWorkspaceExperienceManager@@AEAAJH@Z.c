/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180253A9C
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180251500 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180251E40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802526F0 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180252D80 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802537D8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UseAcrylicForBlur@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180253830 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UseAcrylicForBlur@@@wil@@CAX_NW4Repo.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x1802601D4 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SetBorderAccent(
        CPenWorkspaceExperienceManager *this,
        int visible,
        __int64 a3,
        unsigned int a4)
{
  CSingleViewShellExperience::Border v4; // ebx
  LANGID ThreadUILanguage; // ax
  int v7; // eax
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // ecx
  ACCENT_STATE v9; // edi
  __int32 v10; // ecx
  __int32 v11; // ecx
  wil::ReportingKind v12; // edx
  bool v13; // cl
  unsigned __int64 v14; // r8
  int v15; // ebp
  const tagRECT *v17; // [rsp+20h] [rbp-18h]
  unsigned int dwTransparencyEnabled; // [rsp+48h] [rbp+10h] BYREF

  v4 = None;
  if ( visible )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v7 = IsBiDiLocale(ThreadUILanguage);
    stuckPlace = this->_stuckPlace;
    v9 = ACCENT_ENABLE_BLURBEHIND;
    if ( stuckPlace )
    {
      v10 = stuckPlace - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
            v4 = v7 != 0 ? 6 : TraceLogging|Telemetry;
        }
        else
        {
          v4 = TraceLogging|Telemetry;
        }
      }
      else
      {
        v4 = v7 != 0 ? 12 : 9;
      }
    }
    else
    {
      v4 = 6;
    }
    dwTransparencyEnabled = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           L"EnableTransparency",
           &dwTransparencyEnabled) < 0
      || dwTransparencyEnabled )
    {
      wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(v13, v12, v14);
      v15 = 1;
    }
    else
    {
      v15 = 0;
    }
    wil::Feature<__WilFeatureTraits_Feature_UseAcrylicForBlur>::ReportUsageToService(v13, v12, v14);
    if ( v15 )
    {
      this->_previousBlurVisible = 1;
    }
    else
    {
      this->_previousBlurVisible = 0;
      v9 = ACCENT_ENABLE_GRADIENT;
    }
  }
  else
  {
    v9 = ACCENT_DISABLED;
    this->_previousBlurVisible = 0;
  }
  CSingleViewShellExperience::ShowBorder(&this->_viewExperience, v4, v9, a4, v17);
  return 0LL;
}
