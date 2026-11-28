/*
 * XREFs of ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@Z @ 0x1801EFE68
 * Callers:
 *     wil::run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspectable___ @ 0x1801F0600 (wil--run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspec.c)
 *     wil::run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspectable___ @ 0x1801F06CC (wil--run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspec.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x18012FD4C (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_136823b110a0fa4a67021ecd98d36d4a___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_136823b110a0fa4a67021ecd98d36d4a___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1801F0798 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801F0798.c)
 */

__int64 __fastcall wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<IInspectable *> *,wistd::function<long (long,IInspectable *)>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void *v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi
  _BYTE v8[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v9[104]; // [rsp+28h] [rbp-90h] BYREF
  _BYTE *v10; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v3 = *(_QWORD *)(a2 + 112);
  if ( v3 )
  {
    v10 = v9;
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 8LL))(v3, v9);
  }
  else
  {
    v10 = 0LL;
  }
  v4 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::___Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_136823b110a0fa4a67021ecd98d36d4a___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_136823b110a0fa4a67021ecd98d36d4a___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_(
           v4,
           v8);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>((__int64)v8);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54C,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)0x8007000ELL);
  }
  return v6;
}
