/*
 * XREFs of ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1801929D8
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800B94CC (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18036CC54 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult___Windows::Management::Deployment::DeploymentProgress___lambda_9a0aae7dbba35881869cec547d91271e___ @ 0x1800B9138 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationWithProgressCompletedHandler_Window.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Management::Deployment::WaitForDeploymentOperation(
        unsigned int deploymentOperation,
        Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *waitMilliseconds,
        Windows::Foundation::IAsyncOperationProgressHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *a3,
        Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *progressHandler,
        Windows::Management::Deployment::IDeploymentResult **completedHandler)
{
  Windows::Management::Deployment::IDeploymentResult **completedEvent; // rdi
  HANDLE Event; // rax
  void *v8; // rsi
  signed int v9; // eax
  signed int v10; // ebx
  Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_9a0aae7dbba35881869cec547d91271e> *v11; // rax
  Windows::Management::Deployment::IDeploymentResult **v12; // rbx
  Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *ptr; // rcx
  DWORD v14; // eax
  signed int LastError; // eax
  Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_9a0aae7dbba35881869cec547d91271e> callback; // [rsp+28h] [rbp-18h] BYREF
  ABI::Windows::Foundation::AsyncStatus asyncStatus; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> asyncInfo; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> > errorCode; // [rsp+88h] [rbp+48h] BYREF

  errorCode.ptr_ = progressHandler;
  completedEvent = 0LL;
  completedHandler = 0LL;
  asyncInfo.ptr_ = 0LL;
  asyncStatus = Created;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  v8 = Event;
  if ( Event )
  {
    callback.completedEvent = Event;
    callback.completedHandler = 0LL;
    v11 = (Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_9a0aae7dbba35881869cec547d91271e> *)Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult___Windows::Management::Deployment::DeploymentProgress___lambda_9a0aae7dbba35881869cec547d91271e___(&errorCode, &callback);
    completedEvent = 0LL;
    v12 = 0LL;
    if ( &callback != v11 )
    {
      completedEvent = (Windows::Management::Deployment::IDeploymentResult **)v11->completedEvent;
      v11->completedEvent = 0LL;
      v12 = completedEvent;
    }
    completedHandler = completedEvent;
    ptr = errorCode.ptr_;
    if ( errorCode.ptr_ )
    {
      errorCode.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( v12 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&asyncInfo);
      v10 = waitMilliseconds->QueryInterface(
              waitMilliseconds,
              &GUID_00000036_0000_0000_c000_000000000046,
              (void **)&asyncInfo);
      if ( v10 >= 0 )
      {
        v10 = waitMilliseconds->put_Completed(
                waitMilliseconds,
                (Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *)completedEvent);
        if ( v10 >= 0 )
        {
          v14 = WaitForSingleObject(v8, 0xFFFFFFFF);
          if ( v14 == 258 )
          {
            v10 = -2147023436;
          }
          else if ( v14 )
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
                LODWORD(errorCode.ptr_) = 0;
                v10 = asyncInfo.ptr_->get_ErrorCode(asyncInfo.ptr_, (HRESULT *)&errorCode);
                if ( v10 >= 0 )
                  v10 = (signed int)errorCode.ptr_;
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&asyncInfo);
  if ( completedEvent )
  {
    completedHandler = 0LL;
    ((void (__fastcall *)(Windows::Management::Deployment::IDeploymentResult **))(*completedEvent)[2].__vftable)(completedEvent);
  }
  return (unsigned int)v10;
}
