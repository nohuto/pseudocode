/*
 * XREFs of _anonymous_namespace_::LaunchExternalApp @ 0x180218B18
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800BB600 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18021B854 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@wil@@CAX_NW.c)
 */

bool __fastcall anonymous_namespace_::LaunchExternalApp()
{
  wil::ReportingKind v0; // edx
  bool v1; // cl
  unsigned __int64 v2; // r8
  unsigned int dwValue; // [rsp+30h] [rbp+8h] BYREF

  SHRegGetDWORD(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\CustomSketchApp",
    L"CustomSketchApp",
    &dwValue);
  wil::Feature<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::ReportUsageToService(v1, v0, v2);
  return 0;
}
