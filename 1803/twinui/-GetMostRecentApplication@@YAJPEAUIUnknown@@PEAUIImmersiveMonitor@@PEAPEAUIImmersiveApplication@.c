/*
 * XREFs of ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803F9908
 * Callers:
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803F97D0 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetMostRecentApplication(
        IUnknown *punk,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  HRESULT Service; // ebx
  HRESULT v7; // eax
  struct IImmersiveApplication *v8; // rcx
  FILETIME v9; // rbx
  FILETIME v10; // rbx
  FILETIME v11; // rax
  bool v12; // al
  void *ppvOut; // [rsp+30h] [rbp-39h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp-31h] BYREF
  struct IImmersiveMonitor *v16; // [rsp+40h] [rbp-29h] BYREF
  FILETIME v17; // [rsp+48h] [rbp-21h] BYREF
  struct IImmersiveApplication *v18; // [rsp+50h] [rbp-19h] BYREF
  FILETIME v19; // [rsp+58h] [rbp-11h] BYREF
  FILETIME FileTime2; // [rsp+60h] [rbp-9h] BYREF
  __int64 v21; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v22[16]; // [rsp+70h] [rbp+7h] BYREF
  FILETIME v23; // [rsp+80h] [rbp+17h]

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Service = IUnknown_QueryService(
              punk,
              &IID_IRealmActivationHistory,
              &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
              &ppvOut);
  if ( Service >= 0 )
  {
    FileTime2 = 0LL;
    v7 = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 2LL, &FileTime2);
    v16 = a2;
    Service = v7;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
    if ( !v16 )
    {
      v17 = 0LL;
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 1LL, &v17);
      FileTime1 = 0LL;
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(
                    ppvOut,
                    4LL,
                    &FileTime1);
        if ( Service >= 0 && CompareFileTime(&FileTime1, &FileTime2) > 0 && CompareFileTime(&FileTime1, &v17) > 0 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          Service = IUnknown_QueryService(
                      punk,
                      (const GUID *const)&SID_ImmersiveLauncher,
                      &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                      &ppvOut);
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
            Service = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor **))(MEMORY[0] + 88LL))(0LL, &v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
      }
    }
    v8 = 0LL;
    v18 = 0LL;
    if ( Service >= 0 )
    {
      FileTime1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
      Service = IUnknown_QueryService(
                  punk,
                  (const GUID *const)&SID_IImmersiveMonitorService,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  (void **)&FileTime1);
      if ( Service >= 0 )
      {
        v17 = 0LL;
        v9 = FileTime1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        Service = (*(__int64 (__fastcall **)(FILETIME, _QWORD, GUID *, GUID *, FILETIME *))(**(_QWORD **)&v9 + 72LL))(
                    v9,
                    0LL,
                    &IID_IImmersiveWindowManager,
                    &GUID_611aa8fe_b694_4129_86af_2c2553fff785,
                    &v17);
        if ( Service >= 0 )
        {
          v10 = v17;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
          Service = (*(__int64 (__fastcall **)(FILETIME, struct IImmersiveMonitor *, struct IImmersiveApplication **))(**(_QWORD **)&v10 + 32LL))(
                      v10,
                      v16,
                      &v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
      v8 = v18;
    }
    v19 = 0LL;
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _BYTE *))(*(_QWORD *)v8 + 80LL))(v8, v22);
      v11 = v19;
      if ( Service >= 0 )
        v11 = v23;
      v19 = v11;
    }
    v12 = CompareFileTime(&FileTime2, &v19) > 0;
    if ( Service >= 0 )
    {
      if ( v12 && v16 )
        Service = -2147019873;
      if ( Service >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
        Service = 0;
        *a3 = v18;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
