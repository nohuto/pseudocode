/*
 * XREFs of ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1801513E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x1800523C0 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180084060 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18015022C (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_6cd03a4eb9961d28017810cfb7eea7aa___ @ 0x1801504EC (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows-.c)
 */

__int64 __fastcall CAutoPlayUI::LaunchDeviceHandler(
        CAutoPlayUI *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  void *v5; // rbx
  int Instance; // edi
  int v7; // edx
  APTTYPE v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r8
  LPVOID v11; // rsi
  void *v12; // rdi
  HSTRING *v13; // rax
  void *v15; // [rsp+48h] [rbp-29h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v18[4]; // [rsp+68h] [rbp-9h] BYREF
  HSTRING string; // [rsp+88h] [rbp+17h] BYREF
  const unsigned __int16 *v20; // [rsp+E8h] [rbp+77h] BYREF
  const unsigned __int16 *v21; // [rsp+F0h] [rbp+7Fh] BYREF

  v21 = a4;
  v20 = a3;
  Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((__int64 *)&v15);
  v5 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    ppv[0] = &v20;
    ppv[1] = &v21;
    Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_6cd03a4eb9961d28017810cfb7eea7aa___(
                 v8,
                 v7,
                 &v15,
                 (__int64)ppv);
    if ( Instance >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveAutoPlay_DeviceAutoPlay_Start, v9);
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      Instance = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_998d66a2_4a54_496c_9e18_268890860004,
                   ppv);
      if ( Instance >= 0 )
      {
        v11 = ppv[0];
        v12 = v15;
        v13 = Windows::Internal::StringReference::StringReference(&string, L"Windows.Device");
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, HSTRING, void *, _DWORD, _BYTE *))(*(_QWORD *)v11 + 40LL))(
                     v11,
                     v18[0],
                     v5,
                     *v13,
                     v12,
                     0,
                     v17);
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveAutoPlay_DeviceAutoPlay_Stop, v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    Instance = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)Instance;
}
