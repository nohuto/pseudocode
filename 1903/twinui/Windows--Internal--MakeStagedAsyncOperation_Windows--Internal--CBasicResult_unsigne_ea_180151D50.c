/*
 * XREFs of Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_199f227b294e284310c9e02ecc98f859___ @ 0x180151D50
 * Callers:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180164654 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions___lambda_199f227b294e284310c9e02ecc98f859___ @ 0x18014F9B0 (Windows--Internal--COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows--Inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_199f227b294e284310c9e02ecc98f859___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation,
        TrustLevel pMarshal1,
        Windows::System::IFolderLauncherOptions *pMarshal2,
        Windows::System::IFolderLauncherOptions *lambda,
        Windows::Storage::IStorageFolder *handler_0)
{
  CBrokeredLauncher::_LaunchFolderAsync::__l2::<lambda_199f227b294e284310c9e02ecc98f859> *v9; // rcx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *v10; // rax

  v9 = (CBrokeredLauncher::_LaunchFolderAsync::__l2::<lambda_199f227b294e284310c9e02ecc98f859> *)operator new(
                                                                                                   0x1A8uLL,
                                                                                                   &std::nothrow);
  v10 = 0LL;
  if ( v9 )
    Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions___lambda_199f227b294e284310c9e02ecc98f859___(
      v9,
      handler_0,
      pMarshal2,
      lambda);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           (wchar_t *)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           PartialTrust,
           v10);
}
