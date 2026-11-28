/*
 * XREFs of ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1801917A8
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800BD53C (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18036BDB4 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult___Windows::Management::Deployment::DeploymentProgress___lambda_9a0aae7dbba35881869cec547d91271e___ @ 0x1800BD1B4 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationWithProgressCompletedHandler_Window.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 Windows::Management::Deployment::WaitForDeploymentOperation(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rdi
  HANDLE Event; // rax
  void *v6; // rsi
  signed int v7; // eax
  signed int v8; // ebx
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  DWORD v12; // eax
  signed int LastError; // eax
  _QWORD v15[3]; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  __int64 v20; // [rsp+90h] [rbp+50h]
  va_list va1; // [rsp+98h] [rbp+58h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_arg(va1, _QWORD);
  v4 = 0LL;
  v20 = 0LL;
  v17 = 0LL;
  v16 = 0;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  v6 = Event;
  if ( Event )
  {
    v15[0] = Event;
    v15[1] = 0LL;
    v9 = Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult___Windows::Management::Deployment::DeploymentProgress___lambda_9a0aae7dbba35881869cec547d91271e___(
           (__int64 *)va,
           (__int64)v15);
    v4 = 0LL;
    v10 = 0LL;
    if ( v15 != v9 )
    {
      v4 = *v9;
      *v9 = 0LL;
      v10 = v4;
    }
    v20 = v4;
    v11 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
             a2,
             &GUID_00000036_0000_0000_c000_000000000046,
             &v17);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, v4);
        if ( v8 >= 0 )
        {
          v12 = WaitForSingleObject(v6, 0xFFFFFFFF);
          if ( v12 == 258 )
          {
            v8 = -2147023436;
          }
          else if ( v12 )
          {
            LastError = GetLastError();
            v8 = LastError;
            if ( LastError > 0 )
              v8 = (unsigned __int16)LastError | 0x80070000;
          }
          else
          {
            v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
            if ( v8 >= 0 )
            {
              if ( v16 == 2 )
              {
                v8 = -2147009288;
              }
              else if ( v16 == 3 )
              {
                LODWORD(v18) = 0;
                v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 64LL))(v17, (__int64 *)va);
                if ( v8 >= 0 )
                  v8 = v18;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 80LL))(v17);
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
  }
  else
  {
    v7 = GetLastError();
    v8 = v7;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  if ( v4 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v8;
}
