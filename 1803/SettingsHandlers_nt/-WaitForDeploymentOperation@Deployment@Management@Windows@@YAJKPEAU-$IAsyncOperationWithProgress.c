/*
 * XREFs of ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1801E7F64
 * Callers:
 *     ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x1801E6810 (-OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ.c)
 *     ?RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z @ 0x1802649C0 (-RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::IDeploymentResult_____ptr64__Windows::Management::Deployment::DeploymentProgress_::_)(Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1801E36F4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyncOperationWit.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Management::Deployment::WaitForDeploymentOperation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rbx
  HANDLE Event; // rax
  void *v8; // r14
  signed int v9; // eax
  signed int v10; // esi
  __int64 v11; // rdi
  void *v12; // rax
  DWORD v13; // eax
  signed int LastError; // eax
  __int128 v16; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v19 = a4;
  v6 = 0LL;
  v18 = 0LL;
  v17 = 0;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  v8 = Event;
  if ( Event )
  {
    v16 = (unsigned __int64)Event;
    v11 = 0LL;
    v12 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = 0LL;
    if ( v12 )
    {
      v6 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::IDeploymentResult_____ptr64__Windows::Management::Deployment::DeploymentProgress_::___Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___1_Windows::Foundation::IAsyncOperationWithProgress_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
             (__int64)v12,
             &v16);
      v11 = v6;
    }
    a5 = v11;
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
              a2,
              &GUID_00000036_0000_0000_c000_000000000046,
              &v18);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, v11);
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
            v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 56LL))(v18, &v17);
            if ( v10 >= 0 )
            {
              if ( v17 == 2 )
              {
                v10 = -2147009288;
              }
              else if ( v17 == 3 )
              {
                LODWORD(v19) = 0;
                v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 64LL))(v18, &v19);
                if ( v10 >= 0 )
                  v10 = v19;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 80LL))(v18);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
