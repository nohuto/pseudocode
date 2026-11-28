/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800B1DA0
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180025470 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800B1928 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048FBB0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B1EE8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B1FAC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CAX_NW4ReportingK.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x1800B202C (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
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
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                     L"HubMode",
                     0x100u,
                     &v4);
  v2 = v4;
  if ( BOOLWithREGSAM < 0 )
    v2 = 0;
  if ( v2 )
    return 1;
  return v0;
}
