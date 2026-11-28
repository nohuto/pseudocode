/*
 * XREFs of ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180097BFC
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180097B08 (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 *     ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x1801AA380 (-CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B2004 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B20B4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B2168 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z @ 0x1801BB110 (-RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIC.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801BD798 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x1801BDAA4 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 *     ?SetInitialQueryResponseInfo@CImpressionData@@QEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@@Z @ 0x1801C9738 (-SetInitialQueryResponseInfo@CImpressionData@@QEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@@Z.c)
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801DE2F0 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 *     ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1111PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801DE438 (-RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?_InitializeContactForAction@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801E5720 (-_InitializeContactForAction@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802C8988 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@W4ChainLinkEventTypeInternal@23456@@Z @ 0x1802C89F8 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@_ea_1802C89F8.c)
 *     ?RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18040151C (-RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotifica.c)
 *     ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x1804510F0 (-RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = *a1;
    }
    v6 = v2;
    *a1 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return a1;
}
