/*
 * XREFs of _anonymous_namespace_::IsTransparencyEnabled @ 0x18025B740
 * Callers:
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802598C8 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180276434 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056A14 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801AA290 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 */

char anonymous_namespace_::IsTransparencyEnabled()
{
  char v0; // bl
  int BOOLWithREGSAM; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  v7 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     (const WCHAR *)L"EnableTransparency",
                     0,
                     &v7);
  if ( BOOLWithREGSAM < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      217LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)BOOLWithREGSAM);
  if ( v7 )
  {
    wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(v3, v2, v4);
    return 1;
  }
  return v0;
}
