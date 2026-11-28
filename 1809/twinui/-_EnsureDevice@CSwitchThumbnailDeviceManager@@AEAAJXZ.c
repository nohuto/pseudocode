/*
 * XREFs of ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18007FF28
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180029EF4 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@@@Z @ 0x18007FF10 (-PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@.c)
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CA580 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180041114 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x180080450 (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Deta.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180080584 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800805C0 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x180080604 (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C9B34 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CSwitchThumbnailDeviceManager::_EnsureDevice(CSwitchThumbnailDeviceManager *this)
{
  HRESULT Device; // edi
  _QWORD *v3; // r14
  int v4; // ebx
  __int64 *v5; // rbx
  __int64 v6; // rcx
  void *v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  LANGID ThreadUILanguage; // ax
  _QWORD *v17; // rcx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdi
  _QWORD *v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rcx
  void *ppIFactory; // [rsp+58h] [rbp-29h] BYREF
  __int64 v31; // [rsp+60h] [rbp-21h] BYREF
  DWORD pcbData[2]; // [rsp+68h] [rbp-19h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 pvParam[2]; // [rsp+78h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+7h] BYREF
  __int64 v36; // [rsp+A0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  pvParam[1] = -2LL;
  Device = 0;
  v3 = (_QWORD *)((char *)this + 104);
  if ( !*((_QWORD *)this + 13) || (v17 = (_QWORD *)((char *)this + 112), !*v17) )
  {
    v4 = -2147023728;
    goto LABEL_3;
  }
  *(_QWORD *)pFeatureLevel = 0LL;
  v18 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(v17, pFeatureLevel);
  v4 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26A,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v18);
LABEL_48:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pFeatureLevel);
LABEL_3:
    if ( v4 >= 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  *(_QWORD *)pcbData = 0LL;
  v19 = *(_QWORD *)pFeatureLevel;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
  v20 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v19 + 56LL))(v19, pcbData);
  v4 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26D,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v20);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    goto LABEL_48;
  }
  ppIFactory = 0LL;
  v21 = *(_QWORD *)pcbData;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
  v22 = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v21 + 48LL))(
          v21,
          &GUID_770aae78_f26f_4dba_a829_253c83d1b387,
          &ppIFactory);
  v4 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x270,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v22);
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
    goto LABEL_47;
  }
  if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppIFactory + 104LL))(ppIFactory) )
  {
LABEL_60:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pFeatureLevel);
LABEL_4:
    CSwitchThumbnailDeviceManager::_DestroyDevice(this);
    goto LABEL_5;
  }
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v24 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(
          *v3,
          &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
          &v31);
  v4 = v24;
  if ( v24 < 0 )
  {
    v23 = 633LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    goto LABEL_54;
  }
  v24 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 208LL))(v31, pvParam);
  v4 = v24;
  if ( v24 < 0 )
  {
    v23 = 636LL;
    goto LABEL_53;
  }
  if ( !LODWORD(pvParam[0]) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    goto LABEL_60;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pFeatureLevel);
LABEL_5:
  if ( !*((_DWORD *)this + 56) )
  {
    LODWORD(pvParam[0]) = 0;
    SystemParametersInfoW(0x1042u, 0, pvParam, 0);
    *((_BYTE *)this + 256) = LODWORD(pvParam[0]) != 0;
  }
  if ( !*v3 )
  {
    v5 = (__int64 *)((char *)this + 112);
    v6 = *((_QWORD *)this + 14);
    if ( v6 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    Device = D3D11CreateDevice(
               0LL,
               D3D_DRIVER_TYPE_HARDWARE,
               0LL,
               0x20u,
               0LL,
               0,
               7u,
               (ID3D11Device **)this + 14,
               pFeatureLevel,
               0LL);
    if ( Device == -2005270523 )
    {
      v25 = *v5;
      if ( *v5 )
      {
        *v5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      Device = D3D11CreateDevice(
                 0LL,
                 D3D_DRIVER_TYPE_WARP,
                 0LL,
                 0x20u,
                 0LL,
                 0,
                 7u,
                 (ID3D11Device **)this + 14,
                 pFeatureLevel,
                 0LL);
    }
    if ( Device >= 0 )
    {
      pvParam[0] = 0LL;
      Device = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>((char *)this + 112, pvParam);
      if ( Device >= 0 )
      {
        ppIFactory = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        Device = D2D1CreateFactory(
                   D2D1_FACTORY_TYPE_SINGLE_THREADED,
                   &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                   0LL,
                   &ppIFactory);
        if ( Device >= 0 )
        {
          v7 = ppIFactory;
          v8 = (_QWORD *)((char *)this + 120);
          v9 = *((_QWORD *)this + 15);
          if ( v9 )
          {
            *v8 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          Device = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)v7 + 136LL))(
                     v7,
                     pvParam[0],
                     (char *)this + 120);
          if ( Device >= 0 )
          {
            if ( (*((_BYTE *)this + 260) & 2) != 0 )
            {
              *(_QWORD *)pcbData = 0LL;
              v36 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.UI.Composition.Compositor",
                0x22u,
                0x21u);
              Device = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
                         v36,
                         pcbData);
              if ( Device >= 0 )
              {
                v31 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                Device = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))pcbData)(
                           *(_QWORD *)pcbData,
                           &GUID_22118adf_23f1_4801_bcfa_66cbf48cc51b,
                           &v31);
                if ( Device >= 0 )
                {
                  v26 = v31;
                  v27 = (_QWORD *)((char *)this + 128);
                  v28 = *((_QWORD *)this + 16);
                  if ( v28 )
                  {
                    *v27 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                  }
                  Device = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, char *))(*(_QWORD *)v26 + 48LL))(
                             v26,
                             *v8,
                             0LL,
                             &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8,
                             (char *)this + 128);
                  if ( Device >= 0 )
                  {
                    v29 = *v3;
                    if ( *v3 )
                    {
                      *v3 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                    }
                    Device = (**(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v27)(
                               *v27,
                               &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0,
                               v3);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
              }
              v36 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
            }
            else
            {
              v10 = *v3;
              if ( *v3 )
              {
                *v3 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
              Device = DCompositionCreateDevice2(*v8, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, v3);
            }
            if ( Device >= 0 )
            {
              v11 = *((_QWORD *)this + 17);
              if ( v11 )
              {
                *((_QWORD *)this + 17) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
              Device = CoCreateInstance(
                         &CLSID_UIAnimationManager2,
                         0LL,
                         1u,
                         &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                         (LPVOID *)this + 17);
              if ( Device >= 0 )
              {
                v12 = *((_QWORD *)this + 19);
                if ( v12 )
                {
                  *((_QWORD *)this + 19) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                }
                Device = CoCreateInstance(
                           &CLSID_UIAnimationTransitionLibrary2,
                           0LL,
                           1u,
                           &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                           (LPVOID *)this + 19);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pvParam);
      if ( Device >= 0 )
      {
        v13 = (_QWORD *)((char *)this + 144);
        v14 = *((_QWORD *)this + 18);
        if ( v14 )
        {
          *v13 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        Device = CoCreateInstance(
                   &CLSID_UIAnimationTimer,
                   0LL,
                   1u,
                   &GUID_6b0efad1_a053_41d6_9085_33a689144665,
                   (LPVOID *)this + 18);
        if ( Device >= 0 )
        {
          ppIFactory = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
          Device = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 17))(
                     *((_QWORD *)this + 17),
                     &GUID_195509b7_5d5e_4e3e_b278_ee3759b367ad,
                     &ppIFactory);
          if ( Device >= 0 )
          {
            Device = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(*(_QWORD *)*v13 + 24LL))(
                       *v13,
                       ppIFactory,
                       1LL);
            if ( Device >= 0 )
            {
              v31 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
              Device = Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler,>(&v31);
              if ( Device >= 0 )
                Device = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 32LL))(*v13, v31);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        }
      }
    }
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 258) = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    if ( Device >= 0 )
    {
      Device = CSwitchThumbnailDeviceManager::_LoadPVLInfo(this);
      if ( Device >= 0 )
      {
        LODWORD(pvParam[0]) = 0;
        pcbData[0] = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
          L"AllowSlowAnimations",
          0x10u,
          0LL,
          pvParam,
          pcbData);
        *((_BYTE *)this + 257) = LODWORD(pvParam[0]) != 0;
      }
    }
  }
  return (unsigned int)Device;
}
