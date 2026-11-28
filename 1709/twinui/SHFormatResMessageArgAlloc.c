/*
 * XREFs of SHFormatResMessageArgAlloc @ 0x180480BD4
 * Callers:
 *     ?_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z @ 0x1801B7808 (-_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z.c)
 *     ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x1801B9200 (-ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1801B9C38 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x1801BA738 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801BADF0 (-OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801BAF00 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801BB750 (-SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x1801BB930 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1801BBB30 (-ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1801BC4D4 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801BE660 (-InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801BE880 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801BEB90 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801C2984 (-_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1801C2BEC (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x1801C2F1C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x18027AE70 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x18027D018 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180280050 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802800D0 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180281A54 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802B9448 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     SHFormatResMessageArgAllocVA @ 0x180480BF4 (SHFormatResMessageArgAllocVA.c)
 */

HRESULT SHFormatResMessageArgAlloc(HINSTANCE__ *hinst, int idFormat, wchar_t **ppszOut, ...)
{
  va_list vaParamList; // [rsp+48h] [rbp+20h] BYREF

  va_start(vaParamList, ppszOut);
  return SHFormatResMessageArgAllocVA(hinst, idFormat, ppszOut, vaParamList);
}
