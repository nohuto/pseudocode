/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1801F9E30
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1801F7018 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801F7A30 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F8810 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F8F50 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800451D8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180083CF0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x1801F97FC (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180213A54 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SetBorderAccent(CPenWorkspaceExperienceManager *this, int a2)
{
  unsigned int v2; // ebx
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // r8
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
    goto LABEL_14;
  ThreadUILanguage = GetThreadUILanguage();
  v5 = IsBiDiLocale(ThreadUILanguage);
  v6 = *((_DWORD *)this + 146);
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
  if ( (v11 = 0,
        SHRegGetDWORD(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
          (const WCHAR *)L"EnableTransparency",
          &v11) >= 0)
    && !v11
    || ReducedVisualEffects() )
  {
    v9 = 1LL;
  }
  else
  {
LABEL_14:
    v9 = 0LL;
  }
  *((_DWORD *)this + 134) = 0;
  CSingleViewShellExperience::ShowBorder((char *)this + 136, v2, v9);
  return 0LL;
}
