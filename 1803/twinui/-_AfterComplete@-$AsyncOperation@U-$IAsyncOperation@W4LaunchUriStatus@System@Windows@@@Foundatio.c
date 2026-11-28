/*
 * XREFs of ?_AfterComplete@?$AsyncOperation@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXXZ @ 0x1800EB1CC
 * Callers:
 *     ?_AfterExecute@?$AsyncOperation@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXJ@Z @ 0x1800EB2C0 (-_AfterExecute@-$AsyncOperation@U-$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation.c)
 *     ?_Run@?$AsyncOperation@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXW4AsyncStage@23@J@Z @ 0x1800EF6C0 (-_Run@-$AsyncOperation@U-$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?OnComplete@ComTaskPoolHandler@Internal@Windows@@QEAAXXZ @ 0x1800CBCCC (-OnComplete@ComTaskPoolHandler@Internal@Windows@@QEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterComplete(
        __int64 a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 256);
  if ( v2 )
    (**v2)(v2, 1LL);
  *(_QWORD *)(a1 + 256) = 0LL;
  Windows::Internal::ComTaskPoolHandler::OnComplete((Windows::Internal::ComTaskPoolHandler *)(a1 + 312));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 264));
  return Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(a1 + 8);
}
