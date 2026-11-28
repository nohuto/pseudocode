/*
 * XREFs of Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_d838e472a86289f86eb0de5f3333b8bf____Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x18019DED8
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801A8608 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801A0438 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *__fastcall Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_d838e472a86289f86eb0de5f3333b8bf____Windows::Internal::CBasicResult_unsigned_char_0___(
        const CBrokeredLauncher::LaunchFromCachedUriLaunchRequest::__l3::<lambda_d838e472a86289f86eb0de5f3333b8bf> *lambda)
{
  char *v2; // rdi
  CCachedLaunchUriRequest *ptr; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v5; // rtt

  v2 = (char *)operator new(0x38uLL, &std::nothrow);
  if ( !v2 )
    return 0LL;
  *(_QWORD *)v2 = Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncStagedLambda__lambda_d838e472a86289f86eb0de5f3333b8bf____Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(v2 + 8),
    &lambda->awo);
  *((_DWORD *)v2 + 10) = lambda->uiContext;
  ptr = lambda->cachedRequest.ptr_;
  *((_QWORD *)v2 + 6) = ptr;
  if ( ptr )
  {
    rawValue = ptr->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v5 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
      if ( v5 == rawValue )
        return (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *)v2;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
  }
  return (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *)v2;
}
