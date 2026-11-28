/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::IDeploymentResult_____ptr64__Windows::Management::Deployment::DeploymentProgress_::_)(Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x18039DF50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18016A1E8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::IDeploymentResult_____ptr64__Windows::Management::Deployment::DeploymentProgress_::___Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *<args_0>,
        __int64 <args_1>)
{
  int v3; // ebx
  Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>_vtbl *v4; // rcx
  signed int LastError; // eax

  v3 = 0;
  v4 = <args_0>[3].__vftable;
  if ( v4 )
    v3 = (*((__int64 (__fastcall **)(Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>_vtbl *, __int64))v4->QueryInterface
          + 3))(
           v4,
           <args_1>);
  if ( !SetEvent(<args_0>[2].__vftable) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return (unsigned int)v3;
}
