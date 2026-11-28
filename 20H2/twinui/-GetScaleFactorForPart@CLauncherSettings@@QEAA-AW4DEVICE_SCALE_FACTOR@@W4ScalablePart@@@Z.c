/*
 * XREFs of ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18000AF2C
 * Callers:
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x18000AD04 (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x18000AE14 (--0CRearrangeBehavior@@QEAA@XZ.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x18001D7A4 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x180279E08 (-_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow.c)
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x18027B844 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x18027BD44 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18027D4B0 (-UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?GetScaleFactor@CAppListTileElement@@UEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x18027D9A0 (-GetScaleFactor@CAppListTileElement@@UEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x18035A660 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x18035AF50 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180360F48 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x180417E44 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 */

__int64 __fastcall CLauncherSettings::GetScaleFactorForPart(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = dword_180599CFC;
  v3 = 100;
  if ( dword_180599CFC )
    return v2;
  if ( qword_180599D00 && (int)GetScaleFactorForWindow(qword_180599D00, &v5) >= 0 )
    return (unsigned int)GetLegacyModernScaleFactor(v5);
  return v3;
}
