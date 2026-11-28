/*
 * XREFs of ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x18039FA2C
 * Callers:
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18039D80C (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::IDeploymentResult_____ptr64__Windows::Management::Deployment::DeploymentProgress_::_)(Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x180397400 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyncOperationWit.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Management::Deployment::WaitForDeploymentOperation(
        unsigned int deploymentOperation,
        Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *waitMilliseconds,
        Windows::Foundation::IAsyncOperationProgressHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *a3,
        Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *progressHandler,
        Windows::Management::Deployment::IDeploymentResult **completedHandler)
{
  Windows::Management::Deployment::IDeploymentResult **v6; // rdi
  HANDLE Event; // rax
  void *v8; // rsi
  signed int v9; // eax
  signed int v10; // ebx
  Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_53be92a041d4818adbf5e6c435934d57> *v11; // rax
  Windows::Management::Deployment::IDeploymentResult **v12; // rax
  DWORD v13; // eax
  signed int LastError; // eax
  Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_53be92a041d4818adbf5e6c435934d57> v16; // [rsp+28h] [rbp-18h] BYREF
  ABI::Windows::Foundation::AsyncStatus asyncStatus; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> asyncInfo; // [rsp+80h] [rbp+40h] BYREF
  Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *errorCode; // [rsp+88h] [rbp+48h] BYREF

  errorCode = progressHandler;
  v6 = 0LL;
  completedHandler = 0LL;
  asyncInfo.ptr_ = 0LL;
  asyncStatus = Created;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  v8 = Event;
  if ( Event )
  {
    v16.completedEvent = Event;
    v16.completedHandler = 0LL;
    v6 = 0LL;
    v11 = (Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_53be92a041d4818adbf5e6c435934d57> *)operator new(0x20uLL, &std::nothrow);
    if ( v11 )
    {
      Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::IDeploymentResult_____ptr64__Windows::Management::Deployment::DeploymentProgress_::___Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
        v11,
        &v16);
      v6 = v12;
    }
    errorCode = 0LL;
    completedHandler = v6;
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncInfo);
      v10 = waitMilliseconds->QueryInterface(
              waitMilliseconds,
              &GUID_00000036_0000_0000_c000_000000000046,
              (void **)&asyncInfo);
      if ( v10 >= 0 )
      {
        v10 = waitMilliseconds->put_Completed(
                waitMilliseconds,
                (Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *)v6);
        if ( v10 >= 0 )
        {
          v13 = WaitForSingleObject(v8, 0xFFFFFFFF);
          if ( v13 == 258 )
          {
            v10 = -2147023436;
          }
          else if ( v13 )
          {
            LastError = GetLastError();
            v10 = LastError;
            if ( LastError > 0 )
              v10 = (unsigned __int16)LastError | 0x80070000;
          }
          else
          {
            v10 = asyncInfo.ptr_->get_Status(asyncInfo.ptr_, &asyncStatus);
            if ( v10 >= 0 )
            {
              if ( asyncStatus == Stopped )
              {
                v10 = -2147009288;
              }
              else if ( asyncStatus == Destroyed )
              {
                LODWORD(errorCode) = 0;
                v10 = asyncInfo.ptr_->get_ErrorCode(asyncInfo.ptr_, (HRESULT *)&errorCode);
                if ( v10 >= 0 )
                  v10 = (int)errorCode;
              }
              asyncInfo.ptr_->Close(asyncInfo.ptr_);
            }
          }
        }
      }
    }
    else
    {
      v10 = -2147024882;
    }
    CloseHandle(v8);
  }
  else
  {
    v9 = GetLastError();
    v10 = v9;
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncInfo);
  if ( v6 )
  {
    completedHandler = 0LL;
    ((void (__fastcall *)(Windows::Management::Deployment::IDeploymentResult **))(*v6)[2].__vftable)(v6);
  }
  return (unsigned int)v10;
}
