/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x1801D78C8
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800567C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ShowDesktop(__int64 a1, int a2)
{
  char v2; // r14
  bool v4; // di
  HWND ForegroundWindow; // rax
  __int64 result; // rax
  void **v7; // rax
  bool v8; // bl
  void *v9; // rbx
  unsigned int i; // esi
  __int64 v11; // rbx
  void **v12; // rax
  bool v13; // bl
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h] BYREF
  void *v16[3]; // [rsp+40h] [rbp-18h] BYREF
  int v17; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+A0h] [rbp+48h] BYREF
  void *v20; // [rsp+A8h] [rbp+50h] BYREF

  v2 = 0;
  v18 = 0;
  v4 = a2 == 0;
  if ( a2 == 1 )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !ForegroundWindow || (unsigned int)GetWindowBand(ForegroundWindow, &v18) && v18 != 1 )
      v4 = 1;
  }
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 168) + 56LL))(*(_QWORD *)(a1 + 168), &v17) >= 0 && v17 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168) + 40LL))(*(_QWORD *)(a1 + 168), 5LL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 104LL))(
             *(_QWORD *)(a1 + 184),
             0LL,
             (4 * !v4) | 1u);
  if ( (int)result >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v7 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)a1, &v20);
    v8 = IUnknown_QueryService(
           (IUnknown *)*v7,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut) >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
    if ( v8 )
    {
      v15 = 0LL;
      v9 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, &v15) >= 0
        && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v18) >= 0 )
      {
        for ( i = 0; i < v18; ++i )
        {
          punk = 0LL;
          v11 = v15;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 i,
                 &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &punk) >= 0 )
          {
            v20 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            if ( IUnknown_QueryService(
                   punk,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &v20) >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 96LL))(v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    v16[0] = 0LL;
    v13 = 0;
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
      v12 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)a1, &v20);
      v2 = 1;
      if ( IUnknown_QueryService(
             (IUnknown *)*v12,
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             v16) >= 0 )
        v13 = 1;
    }
    if ( (v2 & 1) != 0 )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
    if ( v13 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v16[0] + 24LL))(v16[0], 2LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return result;
}
