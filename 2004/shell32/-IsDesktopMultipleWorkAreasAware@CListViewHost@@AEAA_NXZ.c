/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800385A0 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180038830 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x180038B20 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800807E0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x180080924 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180080B50 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180080D30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800B66D0 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C9ED0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800CA098 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800CC98C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800CCCD4 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800CDDC4 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2___ @ 0x180126980 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0___ @ 0x180126B80 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c83c6f4882145___ @ 0x180126D7C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c83c6f4882145__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728___ @ 0x180126F78 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408___ @ 0x180127148 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267___ @ 0x18012733C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40___ @ 0x180127530 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40__.c)
 *     _lambda_bd953adf2a48e90ebaf54daa422736f6_::operator() @ 0x1801283C4 (_lambda_bd953adf2a48e90ebaf54daa422736f6_--operator().c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18042ABF8 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804309B0 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180431008 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  bool result; // al

  result = 0;
  if ( (*((_BYTE *)this + 1000) & 0x20) != 0 )
    return *((_BYTE *)this + 800) != 0;
  return result;
}
