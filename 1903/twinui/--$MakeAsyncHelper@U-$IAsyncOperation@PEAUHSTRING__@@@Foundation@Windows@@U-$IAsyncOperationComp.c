/*
 * XREFs of ??$MakeAsyncHelper@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@UINilDelegate@Internal@3@VCHSTRINGResult@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x18013DA44
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_38b46eb7a9a2639e6914aa6d90d4a449___ @ 0x18013DC80 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CHSTRINGResult_HSTRING_____Windows--Int.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_eaab896719c98cf0ae92f5689ab451ad___ @ 0x18013DCE8 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CHSTRINGResult_HSTRING_____ea_18013DCE8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$AsyncOperation@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@AEBQEBGAEAW4TrustLevel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QEAVComTaskPoolHandler@Internal@Windows@@AEBQEBGAEAW4TrustLevel@@@Z @ 0x18013CCBC (--$Make@V-$AsyncOperation@U-$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperat.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation,
        Windows::Internal::ComTaskPoolHandler *handler,
        wchar_t *pszRuntimeName,
        TrustLevel pCallback,
        Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *spOperation)
{
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>_vtbl *v5; // rdi
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *v8; // rbx
  int v9; // edi
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *v10; // rcx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *v11; // rsi
  TrustLevel trustLevel[6]; // [rsp+20h] [rbp-18h] BYREF
  wchar_t *v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = pszRuntimeName;
  *ppOperation = 0LL;
  v5 = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>_vtbl *)spOperation;
  trustLevel[0] = PartialTrust;
  if ( !spOperation )
    return 2147942414LL;
  Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
    (Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > *)&spOperation,
    handler,
    (const wchar_t *const *)&v13,
    trustLevel);
  v8 = spOperation;
  if ( spOperation )
  {
    v10 = spOperation + 1;
    spOperation[32].__vftable = v5;
    v11 = v8;
    v9 = ((__int64 (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *))v8[1].__vftable[6].Run)(v10);
    if ( v9 >= 0 )
    {
      v8 = 0LL;
      *ppOperation = (Windows::Foundation::IAsyncOperation<HSTRING__ *> *)((unsigned __int64)&v11[22] & -(__int64)(v11 != 0LL));
      v11 = 0LL;
    }
    if ( v11 )
      v8[1].__vftable[1].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>(v8 + 1);
  }
  else
  {
    (*(void (__fastcall **)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>_vtbl *, __int64))v5->~Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>)(
      v5,
      1LL);
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
