/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x69A27BE1
 * Callers:
 *     ?GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I@Z @ 0x699A7183 (-GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I.c)
 *     ?SetIconsFromView@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I@Z @ 0x699A7487 (-SetIconsFromView@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I@Z.c)
 *     ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A780D (-LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?LogDeletedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A787F (-LogDeletedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A7974 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ??$CDRomAdd@AAPBG@FileExplorerTelemetry@@SGXAAPBG@Z @ 0x69A27B83 (--$CDRomAdd@AAPBG@FileExplorerTelemetry@@SGXAAPBG@Z.c)
 *     ??$CDRomRemove@AAPBG@FileExplorerTelemetry@@SGXAAPBG@Z @ 0x69A27BB2 (--$CDRomRemove@AAPBG@FileExplorerTelemetry@@SGXAAPBG@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QBEXPAUIDataObject@@@Z @ 0x69A45B78 (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QBEXPAUIDataObject@@@Z.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QBEXPAUIShellItem@@@Z @ 0x69B11BB6 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QBEXPAUIShellItem@@@Z.c)
 *     ??$CloudDeleteFileDialogLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z @ 0x69BD0735 (--$CloudDeleteFileDialogLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z.c)
 *     ??$CloudRecycleLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z @ 0x69BFD99E (--$CloudRecycleLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z.c)
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QAEXPAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x69C6CF12 (-SendToTarget@SendTo@FileExplorerTelemetry@@QAEXPAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 *     ??$ShellNew_CentennialExtCached@PBG@FileExplorerTelemetry@@SGX$$QAPBG@Z @ 0x69C70EA3 (--$ShellNew_CentennialExtCached@PBG@FileExplorerTelemetry@@SGX$$QAPBG@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QAEXPBG@Z @ 0x69C896CA (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QAEXPBG@Z.c)
 *     ??$BannerPendingDeletion@PBG@BannerTelemetry@@SGX$$QAPBG@Z @ 0x69D08353 (--$BannerPendingDeletion@PBG@BannerTelemetry@@SGX$$QAPBG@Z.c)
 *     ??$BannerRemoved@PBG@BannerTelemetry@@SGX$$QAPBG@Z @ 0x69D08399 (--$BannerRemoved@PBG@BannerTelemetry@@SGX$$QAPBG@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        const WCHAR **a5)
{
  _BYTE v8[32]; // [esp+Ch] [ebp-34h] BYREF
  const WCHAR *v9; // [esp+2Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v9, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
}
