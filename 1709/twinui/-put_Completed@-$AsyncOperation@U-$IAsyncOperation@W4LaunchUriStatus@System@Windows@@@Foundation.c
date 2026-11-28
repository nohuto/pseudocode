/*
 * XREFs of ?put_Completed@?$AsyncOperation@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAU?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@3@@Z @ 0x1801B2C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PutOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAU?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@3@@Z @ 0x1801A9950 (-PutOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Window.c)
 */

__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::put_Completed(
        Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *this,
        Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus> *pEventHandler)
{
  Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,1,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *p_progressDelegateLockCount; // rbx
  Microsoft::WRL::ComPtr<IUnknown> spunk; // [rsp+30h] [rbp+8h] BYREF

  p_progressDelegateLockCount = (Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,1,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *)&this[-1].progressDelegateLockCount_;
  spunk.ptr_ = (IUnknown *)&this[-1].progressDelegateLockCount_;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spunk);
  LODWORD(p_progressDelegateLockCount) = Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::PutOnComplete(
                                           p_progressDelegateLockCount,
                                           pEventHandler);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunk);
  return (unsigned int)p_progressDelegateLockCount;
}
