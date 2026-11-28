/*
 * XREFs of ??$MakeAsyncHelper@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@UINilDelegate@Internal@3@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@Windows@@@01@@Z @ 0x180151A50
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_c8af12777bbc5017049b37468aff7f9f___ @ 0x180151DF8 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--System.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$AsyncOperation@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@AEBQEBGAEAW4TrustLevel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QEAVComTaskPoolHandler@Internal@Windows@@AEBQEBGAEAW4TrustLevel@@@Z @ 0x1801511A8 (--$Make@V-$AsyncOperation@U-$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Wind.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> **ppOperation,
        Windows::Internal::ComTaskPoolHandler *handler,
        wchar_t *pszRuntimeName,
        TrustLevel pCallback,
        Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> >_vtbl *spOperation)
{
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> >_vtbl *v6; // rdi
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> > *v8; // rbx
  int v9; // edi
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> > *v10; // rsi
  TrustLevel trustLevel; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]
  wchar_t *v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = pszRuntimeName;
  v12 = -2LL;
  trustLevel = PartialTrust;
  *ppOperation = 0LL;
  v6 = spOperation;
  if ( !spOperation )
    return 2147942414LL;
  Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
    (Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > *)&spOperation,
    handler,
    (const wchar_t *const *)&v13,
    &trustLevel);
  v8 = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> > *)spOperation;
  if ( spOperation )
  {
    v10 = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> > *)spOperation;
    spOperation[16].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> > = (void (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> > *))v6;
    v9 = ((__int64 (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> > *))v8[1].__vftable[6].Run)(&v8[1]);
    if ( v9 >= 0 )
    {
      v8 = 0LL;
      spOperation = 0LL;
      *ppOperation = (Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> *)((unsigned __int64)&v10[22] & -(__int64)(v10 != 0LL));
    }
  }
  else
  {
    (*(void (__fastcall **)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> >_vtbl *, __int64))v6->~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> >)(
      v6,
      1LL);
    v9 = -2147024882;
  }
  if ( v8 )
  {
    spOperation = 0LL;
    v8[1].__vftable[1].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> >(v8 + 1);
  }
  return (unsigned int)v9;
}
