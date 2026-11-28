/*
 * XREFs of ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18004E43C
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x18004E610 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 *     ?PreCacheDCompDevice@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x180175D00 (-PreCacheDCompDevice@CSwitchThumbnailDeviceManager@@UEAAXXZ.c)
 *     ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z @ 0x180175DE0 (-RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800F8FCC (-IsBiDiLocale@@YAHK@Z.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x18017562C (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Deta.c)
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x180175EB4 (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180175EEC (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_EnsureDevice(CSwitchThumbnailDeviceManager *this)
{
  __int64 *v1; // rsi
  HRESULT Device2; // ebx
  void *v5; // rbx
  _QWORD *v6; // rsi
  LANGID ThreadUILanguage; // ax
  __int64 v8[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 pvParam; // [rsp+A0h] [rbp+38h] BYREF
  __int64 pFeatureLevel; // [rsp+A8h] [rbp+40h] BYREF
  void *ppIFactory; // [rsp+B0h] [rbp+48h] BYREF
  ID3D11Device *ppDevice; // [rsp+B8h] [rbp+50h] BYREF

  v1 = (__int64 *)((char *)this + 104);
  Device2 = 0;
  if ( *((_QWORD *)this + 13) )
  {
    LODWORD(pvParam) = 0;
    pFeatureLevel = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pFeatureLevel);
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))*v1)(
           *v1,
           &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
           &pFeatureLevel) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)pFeatureLevel + 208LL))(pFeatureLevel, &pvParam);
    if ( !(_DWORD)pvParam )
      CSwitchThumbnailDeviceManager::_DestroyDevice(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pFeatureLevel);
  }
  if ( !*((_DWORD *)this + 50) )
  {
    LODWORD(pvParam) = 0;
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
    *((_BYTE *)this + 232) = (_DWORD)pvParam != 0;
  }
  if ( !*v1 )
  {
    ppDevice = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
    Device2 = D3D11CreateDevice(
                0LL,
                D3D_DRIVER_TYPE_HARDWARE,
                0LL,
                0x20u,
                0LL,
                0,
                7u,
                &ppDevice,
                (D3D_FEATURE_LEVEL *)&pFeatureLevel,
                0LL);
    if ( Device2 == -2005270523 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
      Device2 = D3D11CreateDevice(
                  0LL,
                  D3D_DRIVER_TYPE_WARP,
                  0LL,
                  0x20u,
                  0LL,
                  0,
                  7u,
                  &ppDevice,
                  (D3D_FEATURE_LEVEL *)&pFeatureLevel,
                  0LL);
    }
    if ( Device2 >= 0 )
    {
      v8[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
      Device2 = ((__int64 (__fastcall *)(ID3D11Device *, GUID *, __int64 *))ppDevice->lpVtbl->QueryInterface)(
                  ppDevice,
                  &GUID_54ec77fa_1377_44e6_8c32_88fd5f44c84c,
                  v8);
      if ( Device2 >= 0 )
      {
        ppIFactory = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        Device2 = D2D1CreateFactory(
                    D2D1_FACTORY_TYPE_SINGLE_THREADED,
                    &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                    0LL,
                    &ppIFactory);
        if ( Device2 >= 0 )
        {
          v5 = ppIFactory;
          pvParam = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvParam);
          Device2 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v5 + 136LL))(v5, v8[0], &pvParam);
          if ( Device2 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
            Device2 = DCompositionCreateDevice2(pvParam, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, v1);
            if ( Device2 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
              Device2 = CoCreateInstance(
                          &CLSID_UIAnimationManager2,
                          0LL,
                          1u,
                          &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                          (LPVOID *)this + 14);
              if ( Device2 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
                Device2 = CoCreateInstance(
                            &CLSID_UIAnimationTransitionLibrary2,
                            0LL,
                            1u,
                            &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                            (LPVOID *)this + 16);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvParam);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
      if ( Device2 >= 0 )
      {
        v6 = (_QWORD *)((char *)this + 120);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
        Device2 = CoCreateInstance(
                    &CLSID_UIAnimationTimer,
                    0LL,
                    1u,
                    &GUID_6b0efad1_a053_41d6_9085_33a689144665,
                    (LPVOID *)this + 15);
        if ( Device2 >= 0 )
        {
          ppIFactory = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
          Device2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 14))(
                      *((_QWORD *)this + 14),
                      &GUID_195509b7_5d5e_4e3e_b278_ee3759b367ad,
                      &ppIFactory);
          if ( Device2 >= 0 )
          {
            Device2 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(*(_QWORD *)*v6 + 24LL))(*v6, ppIFactory, 1LL);
            if ( Device2 >= 0 )
            {
              pvParam = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvParam);
              Device2 = Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler,>(&pvParam);
              if ( Device2 >= 0 )
                Device2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 32LL))(*v6, pvParam);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvParam);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        }
      }
    }
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 234) = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    if ( Device2 >= 0 )
    {
      Device2 = CSwitchThumbnailDeviceManager::_LoadPVLInfo(this);
      if ( Device2 >= 0 )
      {
        LODWORD(pvParam) = 0;
        LODWORD(ppIFactory) = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
          L"AllowSlowAnimations",
          0x10u,
          0LL,
          &pvParam,
          (LPDWORD)&ppIFactory);
        *((_BYTE *)this + 233) = (_DWORD)pvParam != 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
  }
  return (unsigned int)Device2;
}
