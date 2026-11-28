/*
 * XREFs of CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___ @ 0x180401830
 * Callers:
 *     ?OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ @ 0x1804019B0 (-OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002FB30 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___(
        RTL_SRWLOCK *a1,
        char a2)
{
  unsigned int i; // edi
  struct IObjectArray *v4; // rbx
  struct IObjectArray *v6; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF

  LOBYTE(v7) = a2;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v6);
  if ( (int)CGITRegistrationList::GetCallbackArray(a1 + 20, &v6) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v6->lpVtbl->GetCount)(v6, &v7) >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v8 = 0LL;
      v4 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v4->lpVtbl->GetAt)(
             v4,
             i,
             &GUID_dded82e1_c4f9_43f0_93f0_76dd2375caea,
             &v8) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v6);
}
