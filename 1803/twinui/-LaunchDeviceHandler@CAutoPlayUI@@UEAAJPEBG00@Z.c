/*
 * XREFs of ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1800F6F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003580C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180055700 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x1800F5FE8 (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_6cd03a4eb9961d28017810cfb7eea7aa___ @ 0x1800F6278 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows-.c)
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
  LPVOID v9; // rsi
  void *v10; // rdi
  HSTRING *v11; // rax
  void *v13; // [rsp+48h] [rbp-29h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v15[8]; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v16[4]; // [rsp+68h] [rbp-9h] BYREF
  HSTRING string; // [rsp+88h] [rbp+17h] BYREF
  const unsigned __int16 *v18; // [rsp+E8h] [rbp+77h] BYREF
  const unsigned __int16 *v19; // [rsp+F0h] [rbp+7Fh] BYREF

  v19 = a4;
  v18 = a3;
  Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((__int64 *)&v13);
  v5 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    ppv[0] = &v18;
    ppv[1] = &v19;
    Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_6cd03a4eb9961d28017810cfb7eea7aa___(
                 v8,
                 v7,
                 &v13,
                 (__int64)ppv);
    if ( Instance >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveAutoPlay_DeviceAutoPlay_Start);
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
        v9 = ppv[0];
        v10 = v13;
        v11 = Windows::Internal::StringReference::StringReference(&string, L"Windows.Device");
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, HSTRING, void *, _DWORD, _BYTE *))(*(_QWORD *)v9 + 40LL))(
                     v9,
                     v16[0],
                     v5,
                     *v11,
                     v10,
                     0,
                     v15);
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveAutoPlay_DeviceAutoPlay_Stop);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    Instance = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)Instance;
}
