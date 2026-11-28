/*
 * XREFs of ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18042D76C
 * Callers:
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18042D620 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008FEC4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetMostRecentApplication(
        IUnknown *punk,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  HRESULT Service; // ebx
  HRESULT v7; // eax
  void *v8; // rcx
  struct IImmersiveApplication *v9; // rcx
  FILETIME v10; // rbx
  FILETIME v11; // rbx
  FILETIME v12; // rax
  bool v13; // al
  void *v14; // rcx
  void *ppvOut; // [rsp+30h] [rbp-39h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp-31h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+40h] [rbp-29h] BYREF
  FILETIME v19; // [rsp+48h] [rbp-21h] BYREF
  struct IImmersiveApplication *v20; // [rsp+50h] [rbp-19h] BYREF
  FILETIME v21; // [rsp+58h] [rbp-11h] BYREF
  FILETIME FileTime2; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-1h] BYREF
  FILETIME v24; // [rsp+78h] [rbp+Fh]

  *a3 = 0LL;
  ppvOut = 0LL;
  Service = IUnknown_QueryService(
              punk,
              &IID_IRealmActivationHistory,
              &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
              &ppvOut);
  if ( Service >= 0 )
  {
    FileTime2 = 0LL;
    v7 = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 2LL, &FileTime2);
    v18 = a2;
    Service = v7;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    if ( !v18 )
    {
      v19 = 0LL;
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 1LL, &v19);
      FileTime1 = 0LL;
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(
                    ppvOut,
                    4LL,
                    &FileTime1);
        if ( Service >= 0 && CompareFileTime(&FileTime1, &FileTime2) > 0 && CompareFileTime(&FileTime1, &v19) > 0 )
        {
          v8 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
          }
          Service = IUnknown_QueryService(
                      punk,
                      (const GUID *const)&SID_ImmersiveLauncher,
                      &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                      &ppvOut);
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
            Service = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor **))(MEMORY[0] + 88LL))(0LL, &v18);
          }
        }
      }
    }
    v9 = 0LL;
    v20 = 0LL;
    if ( Service >= 0 )
    {
      FileTime1 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&FileTime1);
      Service = IUnknown_QueryService(
                  punk,
                  (const GUID *const)&SID_IImmersiveMonitorService,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  (void **)&FileTime1);
      if ( Service >= 0 )
      {
        v10 = FileTime1;
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        Service = (*(__int64 (__fastcall **)(FILETIME, _QWORD, GUID *, GUID *, FILETIME *))(**(_QWORD **)&v10 + 72LL))(
                    v10,
                    0LL,
                    &IID_IImmersiveWindowManager,
                    &GUID_611aa8fe_b694_4129_86af_2c2553fff785,
                    &v19);
        if ( Service >= 0 )
        {
          v11 = v19;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
          Service = (*(__int64 (__fastcall **)(FILETIME, struct IImmersiveMonitor *, struct IImmersiveApplication **))(**(_QWORD **)&v11 + 32LL))(
                      v11,
                      v18,
                      &v20);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&FileTime1);
      v9 = v20;
    }
    v21 = 0LL;
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _BYTE *))(*(_QWORD *)v9 + 80LL))(v9, v23);
      v12 = v21;
      if ( Service >= 0 )
        v12 = v24;
      v21 = v12;
    }
    v13 = CompareFileTime(&FileTime2, &v21) > 0;
    if ( Service >= 0 )
    {
      if ( v13 && v18 )
        Service = -2147019873;
      if ( Service >= 0 )
      {
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v20);
        Service = 0;
        *a3 = v20;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  }
  v14 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)Service;
}
