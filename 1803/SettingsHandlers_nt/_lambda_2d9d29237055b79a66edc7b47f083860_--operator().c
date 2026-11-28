/*
 * XREFs of _lambda_2d9d29237055b79a66edc7b47f083860_::operator() @ 0x18003BF78
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64_Windows::Media::SpeechSynthesis::ISpeechSynthesisStream_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64___lambda_2d9d29237055b79a66edc7b47f083860___1_Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x18003C1F0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_18003C1F0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001CFDC (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _lambda_84bde5499378b34f8d18dd3983c2a601_::operator() @ 0x18003C01C (_lambda_84bde5499378b34f8d18dd3983c2a601_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2d9d29237055b79a66edc7b47f083860_::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  if ( a3 != 1 )
  {
    v8 = 0LL;
    v5 = *a2;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v8);
    v9 = (*v5)(a2, &GUID_00000036_0000_0000_c000_000000000046, v6);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  lambda_84bde5499378b34f8d18dd3983c2a601_::operator()(a1, a2, a2);
  return 0LL;
}
