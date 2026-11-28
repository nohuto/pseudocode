/*
 * XREFs of ??$RunWhenCompleteAction@UIUnknown@@PEAUIAsyncAction@Foundation@Windows@@V?$function@$$A6AXJ@Z@wistd@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@$$QEAV?$function@$$A6AXJ@Z@wistd@@@Z @ 0x180070A30
 * Callers:
 *     wil::RunWhenCompleteNoThrow_IUnknown__lambda_aa7bacc618b12d9fb6b146c6414c5900___ @ 0x180070B34 (wil--RunWhenCompleteNoThrow_IUnknown__lambda_aa7bacc618b12d9fb6b146c6414c5900___.c)
 *     ?Invoke@CClipboardClearHistorySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800732F0 (-Invoke@CClipboardClearHistorySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180068834 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncActionCompletedHandler::_)(Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncActionCompletedHandler_IUnknown___lambda_71cbb81560270a1969944adb8000f34b___1_Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncActionCompletedHandler_IUnknown___lambda_71cbb81560270a1969944adb8000f34b___1_Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x180070DF4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyncActionComple.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::RunWhenCompleteAction<IUnknown,Windows::Foundation::IAsyncAction *,wistd::function<void (long)>>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, _BYTE *); // rcx
  _BYTE *v4; // rdx
  __int64 v5; // rbx
  void *v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v11[104]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v12; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v12 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 104);
  if ( v3 )
  {
    if ( v3 == (__int64 (__fastcall ***)(_QWORD, _BYTE *))a2 )
      v4 = v11;
    else
      v4 = 0LL;
    v12 = (**v3)(v3, v4);
  }
  else
  {
    v12 = 0LL;
  }
  v5 = 0LL;
  v6 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v5 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncActionCompletedHandler::___Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncActionCompletedHandler_IUnknown___lambda_71cbb81560270a1969944adb8000f34b___1_Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncActionCompletedHandler_IUnknown___lambda_71cbb81560270a1969944adb8000f34b___1_Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
           v6,
           v11);
  *(_QWORD *)v10 = v5;
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v11, v7);
  if ( v5 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v5);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53C,
      (unsigned int)"internal\\sdk\\inc\\wil\\winrt.h",
      (const char *)0x8007000ELL,
      0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v8;
}
