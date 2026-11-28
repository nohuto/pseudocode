/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180266BB4
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800A2200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CImmersiveHotkeyNotification::_ShowDesktop(_QWORD **a1, int a2)
{
  bool v3; // di
  HWND ForegroundWindow; // rax
  __int64 result; // rax
  char v6; // r15
  bool v7; // bl
  void *v8; // rbx
  unsigned int i; // esi
  __int64 v10; // rbx
  void *v11; // rcx
  char v12; // bl
  void *v13; // rcx
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  void *v15; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17[3]; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp+40h] BYREF
  int v19; // [rsp+A8h] [rbp+48h]
  int v20; // [rsp+B0h] [rbp+50h] BYREF
  void *v21; // [rsp+B8h] [rbp+58h] BYREF

  v17[1] = -2LL;
  v19 = 0;
  v3 = a2 == 0;
  if ( a2 == 1 )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !ForegroundWindow || (unsigned int)GetWindowBand(ForegroundWindow, &punk) && (_DWORD)punk != 1 )
      v3 = 1;
  }
  if ( (*(int (__fastcall **)(_QWORD *, int *))(*a1[21] + 56LL))(a1[21], &v20) >= 0 && v20 )
    (*(void (__fastcall **)(_QWORD *, __int64))(*a1[21] + 40LL))(a1[21], 5LL);
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a1[23] + 104LL))(a1[23], 0LL, (4 * !v3) | 1u);
  if ( (int)result >= 0 )
  {
    ppvOut = 0LL;
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    ((void (__fastcall *)(_QWORD **, GUID *, IUnknown **))(*a1)[4])(
      a1,
      &GUID_00000000_0000_0000_c000_000000000046,
      &punk);
    v6 = 2;
    v19 = 2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( v7 )
    {
      v17[0] = 0LL;
      v8 = ppvOut;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v17);
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v8 + 112LL))(v8, v17) >= 0
        && (*(int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &punk) >= 0 )
      {
        for ( i = 0; i < (unsigned int)punk; ++i )
        {
          v16 = 0LL;
          v10 = v17[0];
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 i,
                 &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &v16) >= 0 )
          {
            v15 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            if ( IUnknown_QueryService(
                   v16,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &v15) >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 96LL))(v15);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v17);
    }
    v21 = 0LL;
    if ( !v3 )
      goto LABEL_24;
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    ((void (__fastcall *)(_QWORD **, GUID *, IUnknown **))(*a1)[4])(
      a1,
      &GUID_00000000_0000_0000_c000_000000000046,
      &punk);
    v6 = 11;
    v19 = 11;
    v11 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = 1;
    if ( IUnknown_QueryService(punk, &IID_IRealmActivationHistory, &GUID_67136e8b_6914_43f0_8f25_05619927d22e, &v21) < 0 )
LABEL_24:
      v12 = 0;
    if ( (v6 & 1) != 0 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( v12 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v21 + 24LL))(v21, 2LL);
    v13 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  return result;
}
