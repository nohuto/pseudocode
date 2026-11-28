/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18021203C
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800BFCB0 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18020FDA0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210B70 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802112B0 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180073CBC (-IsBiDiLocale@@YAHK@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180211E30 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x1802279D0 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SetBorderAccent(CPenWorkspaceExperienceManager *this, int a2)
{
  unsigned int v2; // ebx
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
    goto LABEL_14;
  ThreadUILanguage = GetThreadUILanguage();
  v5 = IsBiDiLocale(ThreadUILanguage);
  v6 = *((_DWORD *)this + 140);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          v2 = v5 != 0 ? 6 : 3;
      }
      else
      {
        v2 = 3;
      }
    }
    else
    {
      v2 = v5 != 0 ? 12 : 9;
    }
  }
  else
  {
    v2 = 6;
  }
  v14 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         (const WCHAR *)L"EnableTransparency",
         &v14) < 0
    || v14 )
  {
    wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(v10, v9, v11);
LABEL_14:
    v12 = 0LL;
    goto LABEL_15;
  }
  v12 = 1LL;
LABEL_15:
  *((_DWORD *)this + 128) = 0;
  CSingleViewShellExperience::ShowBorder((char *)this + 128, v2, v12);
  return 0LL;
}
