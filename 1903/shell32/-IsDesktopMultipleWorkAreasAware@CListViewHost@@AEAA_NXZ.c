/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180079FD0
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077330 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x180077D44 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180078D80 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180079F30 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18007ABC0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453___ @ 0x18007AFE0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453__.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800A25E0 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800A3544 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800BFABC (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_13e705a0f0b75c1e2ef0da886cf9cf71___ @ 0x1800BFD30 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_13e705a0f0b75c1e2ef0da886cf9cf71__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d4e6380a0049dde8304ab9d249101cc9___ @ 0x1800BFEA8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d4e6380a0049dde8304ab9d249101cc9__.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C0030 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d85ceb3a06aa66cd72fa21138065cf7e___ @ 0x1800C1C3C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d85ceb3a06aa66cd72fa21138065cf7e__.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800C1E48 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C1F50 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_09c37bc196e0db851aa7e7cd46cf620d___ @ 0x1800C2258 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_09c37bc196e0db851aa7e7cd46cf620d__.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C24E4 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C4F70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800C5120 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9d84f49b4867cf6337e69fe7a4c7c627___ @ 0x180407978 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9d84f49b4867cf6337e69fe7a4c7c627__.c)
 *     _lambda_5230707b76cdbb1a2ff3080cfbca8ccb_::operator() @ 0x180408698 (_lambda_5230707b76cdbb1a2ff3080cfbca8ccb_--operator().c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x180408D04 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x18040EBA4 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18040F19C (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  bool result; // al

  result = 0;
  if ( (*((_BYTE *)this + 984) & 0x20) != 0 )
    return *((_BYTE *)this + 784) != 0;
  return result;
}
