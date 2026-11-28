/*
 * XREFs of ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x18014B860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180026850 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180057724 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18014A68C (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_7f4369e608af8886b134a1df59eeb681_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_7f4369e608af8886b134a1df59eeb681_@@@Z @ 0x18014A964 (--$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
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
  HSTRING string[4]; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v19[4]; // [rsp+88h] [rbp+17h] BYREF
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
    Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_7f4369e608af8886b134a1df59eeb681_>(
                 v8,
                 v7,
                 &v15,
                 (__int64)ppv);
    if ( Instance >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v19, a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveAutoPlay_DeviceAutoPlay_Start,
          v9,
          1u,
          (PEVENT_DATA_DESCRIPTOR)string);
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      Instance = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                   ppv);
      if ( Instance >= 0 )
      {
        v11 = ppv[0];
        v12 = v15;
        v13 = Windows::Internal::StringReference::StringReference(string, L"Windows.Device");
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, HSTRING, void *, _DWORD, _BYTE *))(*(_QWORD *)v11 + 32LL))(
                     v11,
                     v19[0],
                     v5,
                     *v13,
                     v12,
                     0,
                     v17);
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveAutoPlay_DeviceAutoPlay_Stop,
          v10,
          1u,
          (PEVENT_DATA_DESCRIPTOR)string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
