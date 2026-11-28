/*
 * XREFs of ??_G?$AsyncOperation@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAAPEAXI@Z @ 0x1800DFE80
 * Callers:
 *     ??_E?$AsyncOperation@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@G7EAAPEAXI@Z @ 0x180068D30 (--_E-$AsyncOperation@U-$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U.c)
 * Callees:
 *     ??1?$AsyncOperation@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x1800DE0D8 (--1-$AsyncOperation@U-$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U-.c)
 */

_QWORD *__fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::~AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
