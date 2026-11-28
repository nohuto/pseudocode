/*
 * XREFs of StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64___lambda_54f2e465fac5a2582a879943b79af999___ @ 0x180070BB0
 * Callers:
 *     LaunchCloudExperienceHostAsyncWithCallback__lambda_d04cf40f288e17d01b1a074ea3c9356d___ @ 0x18007052C (LaunchCloudExperienceHostAsyncWithCallback__lambda_d04cf40f288e17d01b1a074ea3c9356d___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::System::LaunchUriResult_____ptr64_Windows::System::ILaunchUriResult_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x180070D8C (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_180070D8C.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64___lambda_54f2e465fac5a2582a879943b79af999___(
        __int64 a1,
        _BYTE *a2)
{
  __int64 v3; // rbx
  void *v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v8) = *a2;
  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    v3 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::System::LaunchUriResult_____ptr64_Windows::System::ILaunchUriResult_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
           v4,
           &v8);
    v5 = v3;
  }
  v8 = v3;
  if ( v5 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v5);
  else
    v6 = -2147024882;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
