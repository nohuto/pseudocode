/*
 * XREFs of ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7F38
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x1801F0A60 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x1801F0BC0 (-DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z.c)
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801F20F0 (-IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x1801F2140 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801F6020 (-MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801F63A0 (-RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7D0C (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801F85CC (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801F88FC (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x1801EB140 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7E8C (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureDownloaderInitialized(CConnectedSearchShellService *this)
{
  int v2; // edi
  CConnectedSearchTransport *ptr; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwInitLock; // [rsp+40h] [rbp+18h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( v2 >= 0 && !this->_fDownloaderInitialized )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwInitLock, &this->_srwDownloaderInit.SRWLock_);
    if ( !this->_fDownloaderInitialized )
    {
      ptr = this->_spTransport.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTemplateDownloader);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader,CTemplateDownloader,CConnectedSearchTransport *>(
             &this->_spTemplateDownloader.ptr_,
             &ptr);
      if ( v2 >= 0 )
      {
        Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
          (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->_spTemplateDownloader.ptr_->_spLogger,
          (IUIAutomation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>);
        v2 = 0;
      }
      this->_fDownloaderInitialized = v2 >= 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwInitLock);
  }
  return (unsigned int)v2;
}
