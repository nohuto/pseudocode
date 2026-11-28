/*
 * XREFs of _anonymous_namespace_::IsTransparencyEnabled @ 0x1802E1EA4
 * Callers:
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802DFEE4 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802FE680 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18021B8B0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 */

char __fastcall anonymous_namespace_::IsTransparencyEnabled()
{
  char v0; // bl
  HRESULT BOOLWithREGSAM; // eax
  wil::ReportingKind v2; // edx
  bool v3; // cl
  unsigned __int64 v4; // r8
  void *retaddr; // [rsp+38h] [rbp+0h]
  int isTransparencyEnabled; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  isTransparencyEnabled = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"EnableTransparency",
                     0,
                     &isTransparencyEnabled);
  if ( BOOLWithREGSAM < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x122u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      BOOLWithREGSAM);
  if ( isTransparencyEnabled )
  {
    wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(v3, v2, v4);
    return 1;
  }
  return v0;
}
