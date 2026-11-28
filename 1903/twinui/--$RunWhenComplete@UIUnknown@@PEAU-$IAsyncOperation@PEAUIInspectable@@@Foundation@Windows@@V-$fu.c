/*
 * XREFs of ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@Z @ 0x1801F1318
 * Callers:
 *     wil::run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspectable___ @ 0x1801F1AB0 (wil--run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspec.c)
 *     wil::run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspectable___ @ 0x1801F1B7C (wil--run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspec.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x18012EFAC (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_136823b110a0fa4a67021ecd98d36d4a___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_136823b110a0fa4a67021ecd98d36d4a___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1801F1C48 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801F1C48.c)
 */

__int64 __fastcall wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<IInspectable *> *,wistd::function<long (long,IInspectable *)>>(
        Windows::Foundation::IAsyncOperation<IInspectable *> *operation,
        wistd::function<long __cdecl(long,IInspectable *)> *func)
{
  wistd::__function::__base<long __cdecl(long,IInspectable *)> *f; // rcx
  wil::details::RunWhenComplete::__l2::<lambda_136823b110a0fa4a67021ecd98d36d4a> *v4; // rax
  Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *> *v5; // rbx
  Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *> *v6; // rax
  unsigned int v7; // edi
  wistd::function<long __cdecl(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)> v9; // [rsp+20h] [rbp-98h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  f = func->__f_;
  if ( f )
  {
    v9.__f_ = (wistd::__function::__base<long __cdecl(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)> *)&v9.__buf_;
    f->__clone(f, (wistd::__function::__base<long __cdecl(long,IInspectable *)> *)&v9.__buf_);
  }
  else
  {
    v9.__f_ = 0LL;
  }
  v4 = (wil::details::RunWhenComplete::__l2::<lambda_136823b110a0fa4a67021ecd98d36d4a> *)operator new(
                                                                                           0xA0uLL,
                                                                                           &std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::___Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_136823b110a0fa4a67021ecd98d36d4a___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_136823b110a0fa4a67021ecd98d36d4a___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_(v4);
    v5 = v6;
  }
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(&v9);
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
