/*
 * XREFs of _anonymous_namespace_::LaunchExternalApp @ 0x1801A7A00
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1801A7C70 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801AA238 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@wil@@CAX_NW.c)
 */

char anonymous_namespace_::LaunchExternalApp()
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  SHRegGetDWORD(
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\CustomSketchApp",
    (const WCHAR *)L"CustomSketchApp",
    &v1);
  wil::Feature<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::ReportUsageToService();
  return 0;
}
