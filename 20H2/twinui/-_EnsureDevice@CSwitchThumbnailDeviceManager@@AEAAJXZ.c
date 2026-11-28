/*
 * XREFs of ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x1800831B4
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180027024 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@@@Z @ 0x180083110 (-PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@.c)
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800A3D30 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180045AC0 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180083584 (-_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800836F8 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x180083884 (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Deta.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180083930 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x180083970 (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801CCB98 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSwitchThumbnailDeviceManager::_EnsureDevice(CSwitchThumbnailDeviceManager *this)
{
  HRESULT Device2; // ebx
  void *v4; // rbx
  _QWORD *v5; // r15
  _QWORD *v6; // rsi
  LANGID ThreadUILanguage; // ax
  __int64 v8; // rbx
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  void *pvParam; // [rsp+58h] [rbp-29h] BYREF
  DWORD pcbData[2]; // [rsp+60h] [rbp-21h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+68h] [rbp-19h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, DWORD *); // [rsp+70h] [rbp-11h] BYREF
  __int64 v15[2]; // [rsp+78h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+7h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+1Fh]

  v15[1] = -2LL;
  Device2 = 0;
  if ( (int)CSwitchThumbnailDeviceManager::_ValidateDevice(this) < 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice(this);
  if ( !*((_DWORD *)this + 56) )
  {
    LODWORD(pvParam) = 0;
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
    *((_BYTE *)this + 256) = (_DWORD)pvParam != 0;
  }
  if ( !*((_QWORD *)this + 13) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
    Device2 = D3D11CreateDevice(
                0LL,
                D3D_DRIVER_TYPE_HARDWARE,
                0LL,
                0x20u,
                0LL,
                0,
                7u,
                (ID3D11Device **)this + 14,
                &pFeatureLevel,
                0LL);
    if ( Device2 == -2005270523 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
      Device2 = D3D11CreateDevice(
                  0LL,
                  D3D_DRIVER_TYPE_WARP,
                  0LL,
                  0x20u,
                  0LL,
                  0,
                  7u,
                  (ID3D11Device **)this + 14,
                  &pFeatureLevel,
                  0LL);
    }
    if ( Device2 >= 0 )
    {
      v15[0] = 0LL;
      Device2 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>((char *)this + 112, v15);
      if ( Device2 >= 0 )
      {
        pvParam = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvParam);
        Device2 = D2D1CreateFactory(
                    D2D1_FACTORY_TYPE_SINGLE_THREADED,
                    &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                    0LL,
                    &pvParam);
        if ( Device2 >= 0 )
        {
          v4 = pvParam;
          v5 = (_QWORD *)((char *)this + 120);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
          Device2 = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)v4 + 136LL))(
                      v4,
                      v15[0],
                      (char *)this + 120);
          if ( Device2 >= 0 )
          {
            if ( (*((_BYTE *)this + 260) & 2) != 0 )
            {
              v14 = 0LL;
              v17 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.UI.Composition.Compositor",
                0x22u,
                0x21u);
              Device2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(v17, &v14);
              if ( Device2 >= 0 )
              {
                *(_QWORD *)pcbData = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
                Device2 = (**v14)(v14, &GUID_22118adf_23f1_4801_bcfa_66cbf48cc51b, pcbData);
                if ( Device2 >= 0 )
                {
                  v8 = *(_QWORD *)pcbData;
                  v9 = (_QWORD *)((char *)this + 128);
                  v10 = *((_QWORD *)this + 16);
                  if ( v10 )
                  {
                    *v9 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                  }
                  Device2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, char *))(*(_QWORD *)v8 + 48LL))(
                              v8,
                              *v5,
                              0LL,
                              &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8,
                              (char *)this + 128);
                  if ( Device2 >= 0 )
                  {
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
                    Device2 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v9)(
                                *v9,
                                &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0,
                                (char *)this + 104);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
              }
              v17 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            }
            else
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
              Device2 = DCompositionCreateDevice2(*v5, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, (char *)this + 104);
            }
            if ( Device2 >= 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
              Device2 = CoCreateInstance(
                          &CLSID_UIAnimationManager2,
                          0LL,
                          1u,
                          &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                          (LPVOID *)this + 17);
              if ( Device2 >= 0 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
                Device2 = CoCreateInstance(
                            &CLSID_UIAnimationTransitionLibrary2,
                            0LL,
                            1u,
                            &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                            (LPVOID *)this + 19);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvParam);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      if ( Device2 >= 0 )
      {
        v6 = (_QWORD *)((char *)this + 144);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
        Device2 = CoCreateInstance(
                    &CLSID_UIAnimationTimer,
                    0LL,
                    1u,
                    &GUID_6b0efad1_a053_41d6_9085_33a689144665,
                    (LPVOID *)this + 18);
        if ( Device2 >= 0 )
        {
          pvParam = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvParam);
          Device2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 17))(
                      *((_QWORD *)this + 17),
                      &GUID_195509b7_5d5e_4e3e_b278_ee3759b367ad,
                      &pvParam);
          if ( Device2 >= 0 )
          {
            Device2 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(*(_QWORD *)*v6 + 24LL))(*v6, pvParam, 1LL);
            if ( Device2 >= 0 )
            {
              *(_QWORD *)pcbData = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
              Device2 = Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler,>(pcbData);
              if ( Device2 >= 0 )
                Device2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 32LL))(*v6, *(_QWORD *)pcbData);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvParam);
        }
      }
    }
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 258) = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    if ( Device2 >= 0 )
    {
      Device2 = CSwitchThumbnailDeviceManager::_LoadPVLInfo(this);
      if ( Device2 >= 0 )
      {
        LODWORD(pvParam) = 0;
        pcbData[0] = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
          L"AllowSlowAnimations",
          0x10u,
          0LL,
          &pvParam,
          pcbData);
        *((_BYTE *)this + 257) = (_DWORD)pvParam != 0;
      }
    }
  }
  return (unsigned int)Device2;
}
