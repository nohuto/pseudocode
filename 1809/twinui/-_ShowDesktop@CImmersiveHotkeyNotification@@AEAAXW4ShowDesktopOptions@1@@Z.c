/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x18024CB10
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180244820 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ShowDesktop(__int64 a1, int a2)
{
  char v2; // r14
  bool v4; // di
  HWND ForegroundWindow; // rax
  __int64 result; // rax
  IUnknown **v7; // rax
  bool v8; // bl
  void *v9; // rbx
  unsigned int i; // esi
  __int64 v11; // rbx
  IUnknown **v12; // rax
  bool v13; // bl
  void *v14; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  void *v17; // [rsp+40h] [rbp-18h] BYREF
  int v18; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v19; // [rsp+98h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+A0h] [rbp+48h] BYREF
  void *v21; // [rsp+A8h] [rbp+50h] BYREF

  v2 = 0;
  v19 = 0;
  v4 = a2 == 0;
  if ( a2 == 1 )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !ForegroundWindow || (unsigned int)GetWindowBand(ForegroundWindow, &v19) && v19 != 1 )
      v4 = 1;
  }
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 168) + 56LL))(*(_QWORD *)(a1 + 168), &v18) >= 0 && v18 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168) + 40LL))(*(_QWORD *)(a1 + 168), 5LL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 104LL))(
             *(_QWORD *)(a1 + 184),
             0LL,
             (4 * !v4) | 1u);
  if ( (int)result >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
    v7 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1, &v21);
    v8 = IUnknown_QueryService(
           *v7,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    if ( v8 )
    {
      v16 = 0LL;
      v9 = ppvOut;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, &v16) >= 0
        && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v19) >= 0 )
      {
        for ( i = 0; i < v19; ++i )
        {
          punk = 0LL;
          v11 = v16;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&punk);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 i,
                 &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &punk) >= 0 )
          {
            v21 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            if ( IUnknown_QueryService(
                   punk,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &v21) >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 96LL))(v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          }
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&punk);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
    }
    v17 = 0LL;
    v13 = 0;
    if ( v4 )
    {
      v12 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1, &v21);
      v2 = 1;
      if ( IUnknown_QueryService(*v12, &IID_IRealmActivationHistory, &GUID_67136e8b_6914_43f0_8f25_05619927d22e, &v17) >= 0 )
        v13 = 1;
    }
    if ( (v2 & 1) != 0 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    if ( v13 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v17 + 24LL))(v17, 2LL);
    v14 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  }
  return result;
}
