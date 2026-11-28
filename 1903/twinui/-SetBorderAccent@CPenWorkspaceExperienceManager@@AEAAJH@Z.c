/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18021BABC
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800BB600 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021A5F0 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021AD30 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18002EC3C (-IsBiDiLocale@@YAHK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18021B8B0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x1802278D0 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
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
  __int32 v9; // ecx
  __int32 v10; // ecx
  wil::ReportingKind v11; // edx
  bool v12; // cl
  unsigned __int64 v13; // r8
  ACCENT_STATE v14; // r8d
  const tagRECT *v16; // [rsp+20h] [rbp-18h]
  unsigned int dwTransparencyEnabled; // [rsp+48h] [rbp+10h] BYREF

  v4 = None;
  if ( !visible )
    goto LABEL_14;
  ThreadUILanguage = GetThreadUILanguage();
  v7 = IsBiDiLocale(ThreadUILanguage);
  stuckPlace = this->_stuckPlace;
  if ( stuckPlace )
  {
    v9 = stuckPlace - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
          v4 = v7 != 0 ? UseSetErrorInfo|ForceExceptions : ForceExceptions|SuppressExceptions;
      }
      else
      {
        v4 = ForceExceptions|SuppressExceptions;
      }
    }
    else
    {
      v4 = v7 != 0 ? SuppressSetErrorInfo|UseSetErrorInfo : SuppressSetErrorInfo|SuppressExceptions;
    }
  }
  else
  {
    v4 = UseSetErrorInfo|ForceExceptions;
  }
  dwTransparencyEnabled = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         L"EnableTransparency",
         &dwTransparencyEnabled) < 0
    || dwTransparencyEnabled )
  {
    wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(v12, v11, v13);
LABEL_14:
    v14 = ACCENT_DISABLED;
    goto LABEL_15;
  }
  v14 = ACCENT_ENABLE_GRADIENT;
LABEL_15:
  this->_previousBlurVisible = 0;
  CSingleViewShellExperience::ShowBorder(&this->_viewExperience, v4, v14, a4, v16);
  return 0LL;
}
