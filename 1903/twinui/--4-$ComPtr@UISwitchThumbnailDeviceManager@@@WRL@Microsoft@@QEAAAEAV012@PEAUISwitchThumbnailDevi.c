/*
 * XREFs of ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18009372C
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180093638 (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 *     ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x1801AB8F0 (-CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B35B4 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3664 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3718 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z @ 0x1801BC660 (-RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIC.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801BECD8 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x1801BEFE4 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 *     ?SetInitialQueryResponseInfo@CImpressionData@@QEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@@Z @ 0x1801CAC48 (-SetInitialQueryResponseInfo@CImpressionData@@QEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@@Z.c)
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801DF770 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 *     ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1111PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801DF8B8 (-RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?_InitializeContactForAction@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801E6B80 (-_InitializeContactForAction@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802C9A18 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@W4ChainLinkEventTypeInternal@23456@@Z @ 0x1802C9A88 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@_ea_1802C9A88.c)
 *     ?RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1803FC35C (-RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotifica.c)
 *     ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x180451A30 (-RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> > *__fastcall Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> > *this,
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *other)
{
  IImmersiveWindowManager *ptr; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = (IImmersiveWindowManager *)this->ptr_;
  if ( this->ptr_ != other )
  {
    if ( other )
    {
      other->AddRef(other);
      ptr = (IImmersiveWindowManager *)this->ptr_;
    }
    v6.ptr_ = ptr;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return this;
}
