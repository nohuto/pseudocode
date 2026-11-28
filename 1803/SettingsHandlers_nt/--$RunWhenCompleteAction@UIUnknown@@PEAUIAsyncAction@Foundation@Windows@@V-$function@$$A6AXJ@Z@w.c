/*
 * XREFs of ??$RunWhenCompleteAction@UIUnknown@@PEAUIAsyncAction@Foundation@Windows@@V?$function@$$A6AXJ@Z@wistd@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@$$QEAV?$function@$$A6AXJ@Z@wistd@@@Z @ 0x18007021C
 * Callers:
 *     wil::RunWhenCompleteNoThrow_IUnknown__lambda_ae94b99d622b8c762981e99b33ad8fad___ @ 0x18007032C (wil--RunWhenCompleteNoThrow_IUnknown__lambda_ae94b99d622b8c762981e99b33ad8fad___.c)
 *     ?Invoke@CClipboardClearHistorySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800715F0 (-Invoke@CClipboardClearHistorySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x180068AC0 (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncActionCompletedHandler::_)(Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncActionCompletedHandler_IUnknown___lambda_71cbb81560270a1969944adb8000f34b___1_Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncActionCompletedHandler_IUnknown___lambda_71cbb81560270a1969944adb8000f34b___1_Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x180070398 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyncActionComple.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::RunWhenCompleteAction<IUnknown,Windows::Foundation::IAsyncAction *,wistd::function<void (long)>>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, int *); // rcx
  int *v4; // rdx
  void *v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi
  int v9[26]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v10; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v10 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, int *))(a2 + 104);
  if ( v3 )
  {
    if ( v3 == (__int64 (__fastcall ***)(_QWORD, int *))a2 )
      v4 = v9;
    else
      v4 = 0LL;
    v10 = (**v3)(v3, v4);
  }
  else
  {
    v10 = 0LL;
  }
  v5 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
    v6 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncActionCompletedHandler::___Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncActionCompletedHandler_IUnknown___lambda_71cbb81560270a1969944adb8000f34b___1_Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncActionCompletedHandler_IUnknown___lambda_71cbb81560270a1969944adb8000f34b___1_Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
           v5,
           v9);
  wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>((__int64)v9);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x539,
      (unsigned int)"internal\\sdk\\inc\\wil\\winrt.h",
      (const char *)0x8007000ELL,
      v9[0]);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
