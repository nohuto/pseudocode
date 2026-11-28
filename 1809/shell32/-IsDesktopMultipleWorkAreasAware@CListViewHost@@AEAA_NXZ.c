/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800989B8 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___ @ 0x180098BF4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca___ @ 0x180098D70 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_667db38336f70ebbe21cfee675859dcb___ @ 0x180098EFC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_667db38336f70ebbe21cfee675859dcb__.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18009910C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18009C2C0 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18009CF2C (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18009D200 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18009E274 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___ @ 0x18009E57C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___ @ 0x18009F19C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c__.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18009FC30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800A1634 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800A17F0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800A1A7C (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A1B10 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A1C60 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800A2D68 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800BF718 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e___ @ 0x180407C78 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e__.c)
 *     _lambda_4647dbec847d9ad6becb00683304c3cc_::operator() @ 0x180408908 (_lambda_4647dbec847d9ad6becb00683304c3cc_--operator().c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x180408F94 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x18040EDF4 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18040F3EC (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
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
