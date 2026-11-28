/*
 * XREFs of ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A5EEC
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A3BA4 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A40A0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A5CC0 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800A68BC (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180153494 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180161E8C (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180165B80 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802704A0 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x18031B1C0 (-SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18031E85C (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180325E50 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803263E0 (-ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x180328B78 (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 *     ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x180396300 (-GetStorageItemTypeAt@@YAJPEAU-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Found.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::GetLpcwstr(HSTRING *this, PCWSTR *a2)
{
  BOOL hasEmbedNull; // [rsp+30h] [rbp+8h] BYREF

  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(*this, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
  else
  {
    *a2 = WindowsGetStringRawBuffer(*this, 0LL);
    return 0LL;
  }
}
