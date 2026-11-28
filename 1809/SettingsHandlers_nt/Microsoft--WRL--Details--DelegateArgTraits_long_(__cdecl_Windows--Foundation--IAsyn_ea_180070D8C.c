/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::System::LaunchUriResult_____ptr64_Windows::System::ILaunchUriResult_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x180070D8C
 * Callers:
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64___lambda_54f2e465fac5a2582a879943b79af999___ @ 0x180070BB0 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--System--Laun.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::System::LaunchUriResult_____ptr64_Windows::System::ILaunchUriResult_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64___lambda_c9b522f27d3a4164eda65a770d57e6ad___1_Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
        __int64 a1,
        _BYTE *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_BYTE *)(a1 + 16) = *a2;
  *(_QWORD *)a1 = &off_1802973D0;
  return a1;
}
