/*
 * XREFs of ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180163224
 * Callers:
 *     ?DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180110810 (-DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18004F328 (-GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?GetNonEmptyLanguageName@CLanguageLogicSingleton@@KAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x18004F528 (-GetNonEmptyLanguageName@CLanguageLogicSingleton@@KAPEBGPEBGAEAULANGITEMTYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18016212C (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x180163B0C (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x180226974 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802269D4 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1802269F8 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z @ 0x180226A18 (-GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::EnumerateInstalledLanguages(CLanguageLogicSingleton *a1, __int64 a2)
{
  int UserLanguagesListCount; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  int v7; // esi
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  __int64 v10; // r8
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  CLanguagesHubData *v14; // [rsp+28h] [rbp-D8h] BYREF
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v16[4]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  SystemSettings::DataModel *v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR *v21; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v22; // [rsp+70h] [rbp-90h]
  const unsigned __int16 *NonEmptyLanguageName; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+A8h] [rbp-58h]
  _BYTE v26[1024]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v27[1648]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR NameToResolve[128]; // [rsp+11A0h] [rbp+10A0h] BYREF
  unsigned __int16 v29[256]; // [rsp+12A0h] [rbp+11A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+14C8h] [rbp+13C8h]

  v19[1] = (SystemSettings::DataModel *)-2LL;
  v14 = 0LL;
  UserLanguagesListCount = CLanguagesHubData::CreateInstance(&v14);
  v5 = UserLanguagesListCount;
  if ( UserLanguagesListCount < 0 )
  {
    v6 = 49LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)UserLanguagesListCount);
    goto LABEL_15;
  }
  v13 = 0;
  UserLanguagesListCount = CLanguagesHubData::GetUserLanguagesListCount(v14, &v13);
  v5 = UserLanguagesListCount;
  if ( UserLanguagesListCount < 0 )
  {
    v6 = 52LL;
    goto LABEL_23;
  }
  v7 = 0;
  if ( v13 > 0 )
  {
    while ( 1 )
    {
      UserLanguagesListCount = CLanguagesHubData::GetLanguageFromUserLanguageList(v14, v7, (struct LANGITEMTYPE *)v26);
      v5 = UserLanguagesListCount;
      if ( UserLanguagesListCount < 0 )
        break;
      UserLanguagesListCount = CLanguagesHubData::GetBcp47Tag(v14, v7, (unsigned __int16 *)NameToResolve);
      v5 = UserLanguagesListCount;
      if ( UserLanguagesListCount < 0 )
      {
        v6 = 60LL;
        goto LABEL_23;
      }
      UserLanguagesListCount = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                                 a1,
                                 (const unsigned __int16 *)NameToResolve,
                                 (enum DISPLAY_LANGUAGE_STATE *)&v15,
                                 (const unsigned __int16 **)v19);
      v5 = UserLanguagesListCount;
      if ( UserLanguagesListCount < 0 )
      {
        v6 = 64LL;
        goto LABEL_23;
      }
      *(_QWORD *)v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      v17 = -1LL;
      v18 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v19[0], (STRSAFE_LPWSTR *)v16, v8);
      v5 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v12 = 67LL;
        goto LABEL_19;
      }
      if ( !v7 )
      {
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)a1 + 184,
                               (char *)NameToResolve,
                               0xFFFFFFFFFFFFFFFFuLL);
        v5 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v12 = 72LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v16);
          goto LABEL_15;
        }
      }
      memset_0(v29, 0, sizeof(v29));
      ResourceStringById = CLanguageLogicSingleton::GetNativeName((struct LANGITEMTYPE *)v26, NameToResolve, v10, v29);
      v5 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v12 = 76LL;
        goto LABEL_19;
      }
      memset_0(&v20, 0, 0x58uLL);
      v20 = 1;
      v21 = NameToResolve;
      v22 = v29;
      NonEmptyLanguageName = CLanguageLogicSingleton::GetNonEmptyLanguageName(v27, (struct LANGITEMTYPE *)v26);
      v25 = v15;
      v24 = *(_QWORD *)v16;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v16);
      if ( ++v7 >= v13 )
        goto LABEL_14;
    }
    v6 = 57LL;
    goto LABEL_23;
  }
LABEL_14:
  v5 = 0;
LABEL_15:
  CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(&v14);
  return v5;
}
