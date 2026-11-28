/*
 * XREFs of ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x1801F8B0C
 * Callers:
 *     ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F6E60 (-SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1801F6F10 (-SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F7020 (-SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F7090 (-SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F7170 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F71E0 (-SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899_____lambda_030fbe7db36651955e73d30c4f56a899___ @ 0x1801EAC48 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_030fbe7db3665.c)
 */

void __fastcall CConnectedSearchShellService::_NotifyChangeEventHandlers(
        CConnectedSearchShellService *this,
        SETTING_CHANGE_EVENT_TYPE settingType,
        unsigned int dwNewValue)
{
  unsigned int dwBackgroundThreadContext; // esi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_030fbe7db36651955e73d30c4f56a899> > > *v5; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_030fbe7db36651955e73d30c4f56a899> > *ptr; // rcx
  CConnectedSearchShellService::_NotifyChangeEventHandlers::__l2::<lambda_030fbe7db36651955e73d30c4f56a899> v8; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_030fbe7db36651955e73d30c4f56a899> > > result; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+68h] [rbp+20h] BYREF

  if ( this )
    _InterlockedIncrement(&this->refcount_);
  v8.spThis.ptr_ = this;
  if ( this )
    _InterlockedIncrement(&this->refcount_);
  dwBackgroundThreadContext = this->_dwBackgroundThreadContext;
  v8.settingType = settingType;
  v8.dwNewValue = dwNewValue;
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899_____lambda_030fbe7db36651955e73d30c4f56a899___(
         &result,
         (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)&v8);
  pTask = v5->ptr_;
  v5->ptr_ = 0LL;
  ptr = result.ptr_;
  v10.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Windows::Internal::ComTaskPool::RunTask(
    MTA,
    TraceLogging,
    dwBackgroundThreadContext,
    0,
    (Windows::Internal::ComTaskPool::CThread *)pTask,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  if ( v8.spThis.ptr_ )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v8.spThis.ptr_);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(this);
}
