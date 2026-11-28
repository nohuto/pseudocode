/*
 * XREFs of ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18017D840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800425B4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064B60 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180064C70 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180064F04 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065E0C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18014BAF8 (-Provider@ThemeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18017E5A4 (-StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x180228C44 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x180228DCC (-CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Intern.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802298A0 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x18022996C (-FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022AA28 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022AE14 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::STAThreadProc(HWND *a1)
{
  int v2; // eax
  int AllThemes; // eax
  wil::details::in1diag3 *v4; // rcx
  char v5; // r15
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  unsigned int i; // r14d
  __int64 v9; // rdi
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  wil::details::in1diag3 *v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  const unsigned __int16 *v17; // rdx
  const struct _TlgProvider_t *v18; // rcx
  unsigned int v19; // r8d
  const struct _TlgProvider_t *v20; // rcx
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 result; // rax
  bool v24; // [rsp+31h] [rbp-237h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v25; // [rsp+38h] [rbp-230h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-228h]
  __int64 v27; // [rsp+48h] [rbp-220h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-218h] BYREF
  HWND v29; // [rsp+58h] [rbp-210h] BYREF
  unsigned int v30; // [rsp+60h] [rbp-208h] BYREF
  HWND *v31; // [rsp+68h] [rbp-200h]
  __int128 v32; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v33; // [rsp+80h] [rbp-1E8h]
  __int64 v34; // [rsp+88h] [rbp-1E0h]
  __int16 v35; // [rsp+90h] [rbp-1D8h]
  __int64 v36; // [rsp+98h] [rbp-1D0h]
  __int64 v37; // [rsp+A0h] [rbp-1C8h]
  __int64 v38; // [rsp+A8h] [rbp-1C0h]
  __int64 v39; // [rsp+B0h] [rbp-1B8h]
  __int64 v40; // [rsp+B8h] [rbp-1B0h]
  int v41; // [rsp+C0h] [rbp-1A8h]
  __int64 v42; // [rsp+C8h] [rbp-1A0h]
  __int64 v43; // [rsp+D0h] [rbp-198h]
  __int64 v44[40]; // [rsp+E0h] [rbp-188h] BYREF
  _BYTE pData[32]; // [rsp+220h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v43 = -2LL;
  v31 = a1;
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v44,
    (__int64)"ThemeDownloadedFromStoreAndAppliedActivity");
  v44[0] = (__int64)&ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
  ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StartActivity((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v44);
  try
  {
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0;
    v42 = 0LL;
    v2 = ThemeAppModelWrapper::Initialize((ThemeAppModelWrapper *)&v32, 0LL);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        724LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v2);
    }
    else
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      AllThemes = ThemeAppModelWrapper::FindAllThemes(&v32, &v27);
      v4 = retaddr;
      if ( AllThemes >= 0 )
      {
        v5 = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 56LL))(v27, &v28);
        v7 = retaddr;
        if ( v6 >= 0 )
        {
          for ( i = 0; ; ++i )
          {
            v26 = i;
            if ( i >= v28 )
              break;
            v25 = 0LL;
            v9 = v27;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)v9 + 48LL))(
                    v9,
                    i,
                    &v25);
            v12 = retaddr;
            if ( v10 < 0 )
              goto LABEL_25;
            v13 = ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(v25, v11, &v24, &v30);
            v14 = retaddr;
            if ( v13 < 0 )
              goto LABEL_26;
            if ( !v24 )
            {
              v29 = *a1;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
              v15 = ThemeAppModelWrapper::InstallThemePackFromExtension(&v29, v25);
              v16 = retaddr;
              if ( v15 < 0 )
                goto LABEL_27;
              v18 = ThemeSettingsLogging::Provider((__int64)retaddr);
              if ( *(_DWORD *)v18 > 5u && TlgKeywordOn(v18, 0x400000000000uLL) )
                TlgWrite(v20, &unk_1802E3318, (LPCGUID)(v44[6] + 8), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
              v21 = ThemeAppModelWrapper::FlagThemeInRegistry(v25, v17, v19);
              v22 = retaddr;
              if ( v21 < 0 )
                goto LABEL_28;
              v5 = 1;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          }
          if ( v5 )
            SendMessageW(a1[1], 0x402u, 0LL, 5LL);
          wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v44,
            0);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          ThemeAppModelWrapper::~ThemeAppModelWrapper((ThemeAppModelWrapper *)&v32);
          v44[0] = (__int64)&ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
          wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v44);
          wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v44);
          if ( a1 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
            operator delete(a1);
          }
          return 0LL;
        }
LABEL_24:
        wil::details::in1diag3::Throw_Hr(
          v7,
          731LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v6);
LABEL_25:
        wil::details::in1diag3::Throw_Hr(
          v12,
          741LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v10);
LABEL_26:
        wil::details::in1diag3::Throw_Hr(
          v14,
          744LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v13);
LABEL_27:
        wil::details::in1diag3::Throw_Hr(
          v16,
          747LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v15);
LABEL_28:
        wil::details::in1diag3::Throw_Hr(
          v22,
          749LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v21);
        JUMPOUT(0x18017DC30LL);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v4,
      727LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)AllThemes);
    goto LABEL_24;
  }
  catch ( ... )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
