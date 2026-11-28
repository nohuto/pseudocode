/*
 * XREFs of ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@Z @ 0x18012A37C
 * Callers:
 *     wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x18012A4A8 (wil--run_when_complete_nothrow_Microsoft--WRL--FtmBase_enum_Windows--Internal--Shell--ViewManage.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001CCD8 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::_)(Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x18012A648 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyncOperationCom.c)
 */

__int64 __fastcall wil::details::RunWhenComplete<Microsoft::WRL::FtmBase,Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *,wistd::function<long (long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)>>(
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
  v4 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::___Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_(
           v4,
           v8);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v8);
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
