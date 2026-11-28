/*
 * XREFs of ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@Z @ 0x1801295DC
 * Callers:
 *     wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x180129708 (wil--run_when_complete_nothrow_Microsoft--WRL--FtmBase_enum_Windows--Internal--Shell--ViewManage.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800146C0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::_)(Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1801298A8 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyncOperationCom.c)
 */

__int64 __fastcall wil::details::RunWhenComplete<Microsoft::WRL::FtmBase,Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *,wistd::function<long (long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)>>(
        Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *operation,
        wistd::function<long __cdecl(long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)> *func)
{
  wistd::__function::__base<long __cdecl(long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)> *f; // rcx
  wil::details::RunWhenComplete::__l2::<lambda_51f2e8509cc1ccf74c629932e64b2dd2> *v4; // rax
  Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *v5; // rbx
  Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *v6; // rax
  unsigned int v7; // edi
  wistd::function<bool __cdecl(unsigned short const *)> v9; // [rsp+20h] [rbp-98h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  f = func->__f_;
  if ( f )
  {
    v9.__f_ = (wistd::__function::__base<bool __cdecl(unsigned short const *)> *)&v9.__buf_;
    f->__clone(
      f,
      (wistd::__function::__base<long __cdecl(long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)> *)&v9.__buf_);
  }
  else
  {
    v9.__f_ = 0LL;
  }
  v4 = (wil::details::RunWhenComplete::__l2::<lambda_51f2e8509cc1ccf74c629932e64b2dd2> *)operator new(
                                                                                           0xB8uLL,
                                                                                           &std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::___Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_(v4);
    v5 = v6;
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(&v9);
  if ( v5 )
  {
    v7 = operation->put_Completed(operation, v5);
    v5->Release(v5);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x54Cu, "internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h", -2147024882);
  }
  return v7;
}
