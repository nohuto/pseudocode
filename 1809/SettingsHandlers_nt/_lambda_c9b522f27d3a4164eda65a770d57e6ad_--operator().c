/*
 * XREFs of _lambda_c9b522f27d3a4164eda65a770d57e6ad_::operator() @ 0x180071DAC
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::System::LaunchUriResult_____ptr64_Windows::System::ILaunchUriResult_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1800731F0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1800731F0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001DE38 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _lambda_54f2e465fac5a2582a879943b79af999_::operator() @ 0x180071A58 (_lambda_54f2e465fac5a2582a879943b79af999_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c9b522f27d3a4164eda65a770d57e6ad_::operator()(__int64 a1, _QWORD *a2, int a3)
{
  int v4; // edi
  __int64 (__fastcall **v5)(_QWORD *, GUID *, __int64 *); // rbx
  __int64 *v6; // r8
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v4 = 0;
  v9 = 0;
  if ( a3 != 1 )
  {
    v8 = 0LL;
    v5 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v8);
    v9 = (*v5)(a2, &GUID_00000036_0000_0000_c000_000000000046, v6);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v4 = v9;
  }
  lambda_54f2e465fac5a2582a879943b79af999_::operator()(a1, v4, (__int64)a2);
  return 0LL;
}
