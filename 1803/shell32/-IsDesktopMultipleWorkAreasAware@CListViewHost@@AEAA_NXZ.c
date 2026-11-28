/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x180010200 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081240 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081370 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180081840 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca___ @ 0x180398A98 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4ce5c6338130388328a246e93dd9164a___ @ 0x180398C4C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4ce5c6338130388328a246e93dd9164a__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___ @ 0x180398DFC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10___ @ 0x180398F80 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e___ @ 0x180399110 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___ @ 0x1803992C0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___ @ 0x180399478 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d__.c)
 *     _lambda_4ae0ecb811d8221cc9507fcfba99ede1_::operator() @ 0x18039A6C0 (_lambda_4ae0ecb811d8221cc9507fcfba99ede1_--operator().c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18039B334 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18039CE98 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18039E8E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18039EBB0 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18039F438 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18039F60C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1803A1544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1803A4038 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803A45E4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1803A4784 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1803A4F10 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1803A58B4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1803A5C04 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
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
