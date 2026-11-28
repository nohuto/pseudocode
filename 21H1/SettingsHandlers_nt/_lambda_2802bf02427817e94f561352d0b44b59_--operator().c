/*
 * XREFs of _lambda_2802bf02427817e94f561352d0b44b59_::operator() @ 0x1800CEAD8
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Media::SpeechSynthesis::SpeechSynthesisStream___Windows::Media::SpeechSynthesis::ISpeechSynthesisStream_____::_)(Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____lambda_2802bf02427817e94f561352d0b44b59___1_Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1800CED50 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1800CED50.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_2802bf02427817e94f561352d0b44b59_::operator()(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(__int64, GUID *, __int64 *),
        int a3)
{
  __int64 (__fastcall **v5)(__int64, GUID *, __int64 *); // rbx
  __int64 *v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rbx
  HRESULT v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  int v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v19 = -2LL;
  v18 = 0;
  if ( a3 != 1 )
  {
    v16 = 0LL;
    v5 = *a2;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v16);
    v18 = (*v5)((__int64)a2, &GUID_00000036_0000_0000_c000_000000000046, v6);
    if ( v18 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 64LL))(v16, &v18);
    v7 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  v17 = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*a2)[8])(
         a2,
         &v17);
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    v9 = (**v17)(v17, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v16);
    if ( v9 < 0 )
      goto LABEL_13;
    v10 = *a1;
    string = 0LL;
    v11 = WindowsCreateStringReference(&pszDefault, 0, &hstringHeader, &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
      JUMPOUT(0x1800CECC2LL);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING))(*(_QWORD *)v10 + 640LL))(v10, v16, string);
    if ( v9 < 0
      || (LOBYTE(v12) = 1, v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 112LL))(*a1, v12), v9 < 0)
      || (v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 616LL))(*a1), v9 < 0) )
    {
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x253,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v9);
    }
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x253,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v8);
  }
  v14 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v14)[2])(v14);
  }
  return 0LL;
}
