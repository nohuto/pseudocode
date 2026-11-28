/*
 * XREFs of StringCchLengthW @ 0x180072630
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180071B90 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180072458 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800A77C4 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x1800C658C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800C6ACC (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180106000 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802463F0 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802BD460 (-LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802C3478 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802D2114 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D8760 (-TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E3410 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18036A408 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180377D10 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1804B02A8 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x1804D26B0 (IsPersonalizationFeatureAvailable.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18056C3A4 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  HRESULT v3; // edx
  __int64 v4; // rax

  if ( !psz )
  {
    v3 = -2147024809;
LABEL_13:
    if ( pcchLength )
      *pcchLength = 0LL;
    return v3;
  }
  v3 = 0;
  v4 = 0x7FFFFFFFLL;
  while ( *psz )
  {
    ++psz;
    if ( !--v4 )
    {
      v3 = -2147024809;
      break;
    }
  }
  if ( pcchLength )
  {
    if ( v3 < 0 )
      *pcchLength = 0LL;
    else
      *pcchLength = 0x7FFFFFFF - v4;
  }
  if ( v3 < 0 )
    goto LABEL_13;
  return v3;
}
