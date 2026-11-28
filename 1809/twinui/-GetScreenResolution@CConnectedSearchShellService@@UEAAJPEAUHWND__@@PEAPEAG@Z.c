/*
 * XREFs of ?GetScreenResolution@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18018DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetScreenResolution(
        CConnectedSearchShellService *this,
        HWND a2,
        unsigned __int16 **a3)
{
  int v6; // eax
  __int64 v7; // rbx
  int v8; // ebx
  unsigned __int16 *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  int v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]
  int SystemMetrics; // [rsp+5Ch] [rbp-14h]

  *a3 = 0LL;
  v15 = 0;
  v16 = 0;
  SystemMetrics = GetSystemMetrics(1);
  v6 = GetSystemMetrics(0);
  v17 = v6;
  if ( !a2 )
    goto LABEL_7;
  v7 = *((_QWORD *)this + 58);
  if ( !v7 )
    goto LABEL_7;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v11);
  v8 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 88LL))(
         v7,
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v11);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, &v15);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v11);
  if ( v8 >= 0 )
  {
    v6 = v17;
LABEL_7:
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &v12,
           (size_t *)L"%d,%d",
           (unsigned int)(SystemMetrics - v16),
           (unsigned int)(v6 - v15));
    if ( v8 >= 0 )
    {
      v9 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a3 = v9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  return (unsigned int)v8;
}
