/*
 * XREFs of ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197_ @ 0x1800A4348 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--_lambda_debac5d2ce5babf63d9cdf85d005e197_.c)
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197__0 @ 0x1800A4404 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--_lambda_debac5d2ce5babf63d9cdf85d005e197__0.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_5fa38f3941713045adb8e19e19129c50___ @ 0x18014FB38 (Windows--Internal--COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows--Inte.c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859_ @ 0x180153774 (_lambda_199f227b294e284310c9e02ecc98f859_--_lambda_199f227b294e284310c9e02ecc98f859_.c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859__0 @ 0x180153824 (_lambda_199f227b294e284310c9e02ecc98f859_--_lambda_199f227b294e284310c9e02ecc98f859__0.c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f_ @ 0x1801538D0 (_lambda_c8af12777bbc5017049b37468aff7f9f_--_lambda_c8af12777bbc5017049b37468aff7f9f_.c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f__0 @ 0x180153970 (_lambda_c8af12777bbc5017049b37468aff7f9f_--_lambda_c8af12777bbc5017049b37468aff7f9f__0.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015D784 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x1803EB79C (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows--Inte.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1803F01E0 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
        Windows::Internal::AsyncWindowOperation *this,
        const Windows::Internal::AsyncWindowOperation *__that)
{
  Windows::Internal::AsyncWindowOperation::CWindowData *ptr; // rcx

  this->_hwndOwner = __that->_hwndOwner;
  this->_options = __that->_options;
  ptr = __that->_spWindowData.ptr_;
  this->_spWindowData.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  this->_wpOperation.ptr_ = __that->_wpOperation.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_wpOperation);
}
