/*
 * XREFs of ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180194988
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18018E700 (-IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x180190690 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18019443C (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180194518 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801952E8 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader@@@Z @ 0x1801868DC (--$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x180189F8C (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180194824 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x1801A01D0 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureImageDownloaderInitialized(RTL_SRWLOCK *this)
{
  int v2; // edi
  CImageDownloader **v3; // rsi
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( v2 >= 0 && !LOBYTE(this[90].Ptr) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v5, this + 89);
    if ( !LOBYTE(this[90].Ptr) )
    {
      v3 = (CImageDownloader **)&this[91];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[91]);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloader,CImageDownloader,>((CImageDownloader **)&this[91]);
      if ( v2 >= 0 )
      {
        Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((__int64 *)*v3 + 7, (__int64)&this[13]);
        v2 = CImageDownloader::SetImageDownloadedCallback(*v3, (struct IImageDownloadedEventHandler *)&this[24]);
      }
      LOBYTE(this[90].Ptr) = v2 >= 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  }
  return (unsigned int)v2;
}
