/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1802C021C
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x1802BC9A8 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1802BE3A4 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056A14 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x1802BED04 (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802C72CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CAX_NW4ReportingK.c)
 */

char IsExplorerSharedPCMode(void)
{
  char v0; // bl
  int BOOLWithREGSAM; // eax
  int v2; // ecx
  int v4; // [rsp+40h] [rbp+8h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsageToService();
  if ( (unsigned int)GetSharedModeType() == 1 )
    return 1;
  v0 = 0;
  v4 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_LOCAL_MACHINE,
                     (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                     (const WCHAR *)L"HubMode",
                     256,
                     &v4);
  v2 = v4;
  if ( BOOLWithREGSAM < 0 )
    v2 = 0;
  if ( v2 )
    return 1;
  return v0;
}
