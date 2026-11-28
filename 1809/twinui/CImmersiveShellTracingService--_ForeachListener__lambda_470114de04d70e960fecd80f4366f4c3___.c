/*
 * XREFs of CImmersiveShellTracingService::_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___ @ 0x1803DB134
 * Callers:
 *     ?OnWppCaptureState@CImmersiveShellTracingService@@UEAAJPEBU_GUID@@@Z @ 0x1803DB3A0 (-OnWppCaptureState@CImmersiveShellTracingService@@UEAAJPEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800426BC (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellTracingService::_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  unsigned int i; // esi
  struct IObjectArray *v5; // rdi
  unsigned int v7; // [rsp+50h] [rbp+20h] BYREF
  struct IObjectArray *v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v8);
  if ( (int)CGITRegistrationList::GetCallbackArray(a1 + 20, &v8) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v8->lpVtbl->GetCount)(v8, &v7) >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v9 = 0LL;
      v5 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v5->lpVtbl->GetAt)(
             v5,
             i,
             &GUID_dded82e1_c4f9_43f0_93f0_76dd2375caea,
             &v9) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v8);
}
