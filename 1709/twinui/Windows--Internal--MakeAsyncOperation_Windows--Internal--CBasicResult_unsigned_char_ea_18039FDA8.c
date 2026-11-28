/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_576b8cd1bae579509f54df7f3e4c9ab7___ @ 0x18039FDA8
 * Callers:
 *     ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1803A0040 (-LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU-$IAsync.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x180186FE8 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_576b8cd1bae579509f54df7f3e4c9ab7___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation,
        TrustLevel lambda,
        const ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync::__l2::<lambda_576b8cd1bae579509f54df7f3e4c9ab7> *a4)
{
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *pCallback; // rax
  wchar_t *pszStringData; // rcx

  pCallback = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)operator new(0x28uLL, &std::nothrow);
  if ( pCallback )
  {
    pCallback->~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > = (void (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *))Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_576b8cd1bae579509f54df7f3e4c9ab7____Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
    pCallback[1].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > = (void (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *))a4->userCustomizationIdCopy._cchStringData;
    pCallback[1].Run = (HRESULT (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *, Windows::Internal::AsyncStage, HRESULT, Windows::Internal::CBasicResult<unsigned char,0> *))a4->userCustomizationIdCopy._cchStringDataCapacity;
    pszStringData = a4->userCustomizationIdCopy._pszStringData;
    a4->userCustomizationIdCopy._pszStringData = 0LL;
    a4->userCustomizationIdCopy._cchStringDataCapacity = 0LL;
    a4->userCustomizationIdCopy._cchStringData = 0LL;
    pCallback->Run = (HRESULT (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *, Windows::Internal::AsyncStage, HRESULT, Windows::Internal::CBasicResult<unsigned char,0> *))pszStringData;
    LOBYTE(pCallback[2].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >) = 0;
    a4->userCustomizationIdCopy._fCopied = 1;
  }
  else
  {
    pCallback = 0LL;
  }
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           BaseTrust,
           pCallback);
}
