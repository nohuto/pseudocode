/*
 * XREFs of ?_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ @ 0x1800A7B6C
 * Callers:
 *     ?Invoke@CConnectedSearchShellService@@UEAAJPEAUIInspectable@@@Z @ 0x1800A7B60 (-Invoke@CConnectedSearchShellService@@UEAAJPEAUIInspectable@@@Z.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F8188 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3f7034541e6c9fcf3a681b9265cea52d___ @ 0x1800A84A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_3f7034541e6c9fcf3a681b9265cea52d___.c)
 */

__int64 __fastcall CConnectedSearchShellService::_UpdateNetworkCostType(
        CConnectedSearchShellService *this,
        Windows::Internal::TaskOptions a2)
{
  unsigned int v3; // edi
  CConnectedSearchShellService::_UpdateNetworkCostType::__l2::<lambda_3f7034541e6c9fcf3a681b9265cea52d> options; // [rsp+30h] [rbp+8h] BYREF

  if ( this )
    _InterlockedIncrement(&this->refcount_);
  options.spThis.ptr_ = this;
  if ( this )
    _InterlockedIncrement(&this->refcount_);
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_3f7034541e6c9fcf3a681b9265cea52d___(
         (Windows::Internal::TaskApartment)this,
         a2,
         this->_dwBackgroundThreadContext,
         &options);
  if ( options.spThis.ptr_ )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(options.spThis.ptr_);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(this);
  return v3;
}
