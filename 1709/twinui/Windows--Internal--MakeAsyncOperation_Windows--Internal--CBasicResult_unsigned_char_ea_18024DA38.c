/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_a50033e8bee5864a9ec4762578781dde___ @ 0x18024DA38
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x180250070 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x180186FE8 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_a50033e8bee5864a9ec4762578781dde___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation,
        TrustLevel lambda,
        const CPenWorkspaceExperienceManager::Execute::__l2::<lambda_a50033e8bee5864a9ec4762578781dde> *a4)
{
  CPenWorkspaceExperienceManager::Execute::__l2::<lambda_a50033e8bee5864a9ec4762578781dde> *pCallback; // r10
  CPenWorkspaceExperienceManager *ptr; // r8
  signed __int64 rawValue; // rax
  signed __int64 v10; // rtt

  pCallback = (CPenWorkspaceExperienceManager::Execute::__l2::<lambda_a50033e8bee5864a9ec4762578781dde> *)operator new(0x10uLL, &std::nothrow);
  if ( pCallback )
  {
    pCallback->refToThis.ptr_ = (CPenWorkspaceExperienceManager *)Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_a50033e8bee5864a9ec4762578781dde____Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
    ptr = a4->refToThis.ptr_;
    pCallback[1].refToThis.ptr_ = a4->refToThis.ptr_;
    if ( ptr )
    {
      rawValue = ptr->refCount_.rawValue;
      while ( rawValue >= 0 )
      {
        v10 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
        if ( v10 == rawValue )
          return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                   ppOperation,
                   handler,
                   L"Windows.Foundation.IAsyncOperation`1<Boolean>",
                   PartialTrust,
                   (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)pCallback);
      }
      _InterlockedAdd((volatile signed __int32 *)(2 * rawValue + 16), 1u);
    }
  }
  else
  {
    pCallback = 0LL;
  }
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           PartialTrust,
           (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)pCallback);
}
