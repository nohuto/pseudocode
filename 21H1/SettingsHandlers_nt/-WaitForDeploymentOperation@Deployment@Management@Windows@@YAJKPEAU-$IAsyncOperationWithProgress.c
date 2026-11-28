/*
 * XREFs of ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1800C6914
 * Callers:
 *     ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x180185640 (-OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ.c)
 *     ?RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z @ 0x18022DC44 (-RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Windows::Management::Deployment::WaitForDeploymentOperation(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 a3,
        ...)
{
  __int64 v4; // rdi
  HANDLE Event; // rax
  void *v6; // r14
  signed int v7; // eax
  signed int v8; // ebx
  __int64 v9; // rsi
  _DWORD *v10; // rax
  _OWORD *v11; // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v13; // rdx
  DWORD v14; // eax
  signed int LastError; // eax
  __int64 v16; // rcx
  __int128 v18; // [rsp+30h] [rbp-10h]
  int v19; // [rsp+70h] [rbp+30h] BYREF
  __int64 v20; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  __int64 v23; // [rsp+90h] [rbp+50h]
  va_list va1; // [rsp+98h] [rbp+58h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  va_arg(va1, _QWORD);
  v4 = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  v19 = 0;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  v6 = Event;
  if ( Event )
  {
    v18 = (unsigned __int64)Event;
    v9 = 0LL;
    v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v4 = 0LL;
    if ( v10 )
    {
      *(_QWORD *)v10 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
      v10[3] = 1;
      *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      v11[1] = v18;
      *(_QWORD *)v11 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::IDeploymentResult *>,Windows::Management::Deployment::DeploymentProgress>::*)(Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,_lambda_9a0aae7dbba35881869cec547d91271e_,-1,Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *,enum ABI::Windows::Foundation::AsyncStatus>::`vftable';
      v9 = (__int64)v11;
      v4 = (__int64)v11;
    }
    v23 = v9;
    if ( v4 )
    {
      v12 = **a2;
      v13 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v8 = v12(a2, &GUID_00000036_0000_0000_c000_000000000046, &v20);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*a2)[8])(a2, v9);
        if ( v8 >= 0 )
        {
          v14 = WaitForSingleObject(v6, 0xFFFFFFFF);
          if ( v14 == 258 )
          {
            v8 = -2147023436;
          }
          else if ( v14 )
          {
            LastError = GetLastError();
            v8 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v8 = LastError;
          }
          else
          {
            v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v19);
            if ( v8 >= 0 )
            {
              if ( v19 == 2 )
              {
                v8 = -2147009288;
              }
              else if ( v19 == 3 )
              {
                LODWORD(v21) = 0;
                v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 64LL))(v20, (__int64 *)va);
                if ( v8 >= 0 )
                  v8 = v21;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
            }
          }
        }
      }
    }
    else
    {
      v8 = -2147024882;
    }
    CloseHandle(v6);
    v23 = v4;
  }
  else
  {
    v7 = GetLastError();
    v8 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      v8 = v7;
  }
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v8;
}
