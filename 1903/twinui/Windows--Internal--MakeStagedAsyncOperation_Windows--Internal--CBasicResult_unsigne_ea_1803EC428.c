/*
 * XREFs of Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___ @ 0x1803EC428
 * Callers:
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1803F01E0 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x1803EB79C (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows--Inte.c)
 */

__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation,
        TrustLevel pMarshal1,
        IShellItem *pMarshal2,
        IShellItem *lambda,
        CStorageLibraryUI::RequestRemoveFolderAsync::__l14::<lambda_4af098f92d5666742543a53418d89411> *handler_0)
{
  CStorageLibraryUI::RequestRemoveFolderAsync::__l14::<lambda_4af098f92d5666742543a53418d89411> *v9; // rcx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *v10; // rax

  v9 = (CStorageLibraryUI::RequestRemoveFolderAsync::__l14::<lambda_4af098f92d5666742543a53418d89411> *)operator new(0x58uLL, &std::nothrow);
  v10 = 0LL;
  if ( v9 )
    Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___(
      v9,
      &handler_0->spThis.m_marshaled,
      pMarshal2,
      lambda);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           (wchar_t *)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           PartialTrust,
           v10);
}
