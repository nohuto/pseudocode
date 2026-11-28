/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::System::LaunchUriResult_____ptr64_Windows::System::ILaunchUriResult_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1800731F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c9b522f27d3a4164eda65a770d57e6ad_::operator() @ 0x180071DAC (_lambda_c9b522f27d3a4164eda65a770d57e6ad_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800FEEB4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::System::LaunchUriResult_____ptr64_Windows::System::ILaunchUriResult_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        __int64 a1,
        _QWORD *a2,
        int a3)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_c9b522f27d3a4164eda65a770d57e6ad_::operator()(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v3);
  return v4;
}
