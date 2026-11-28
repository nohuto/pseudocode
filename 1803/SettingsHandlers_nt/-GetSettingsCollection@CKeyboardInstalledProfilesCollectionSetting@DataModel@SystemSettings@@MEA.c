/*
 * XREFs of ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F8F90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@details@0@AEAV?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@Z @ 0x180033758 (--$out_param@V-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@@@wi.c)
 *     ??1?$out_param_t@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180034030 (--1-$out_param_t@V-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@.c)
 *     ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@XZ @ 0x180034080 (--1-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@X.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x180039A0C (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800FB1A4 (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180183780 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x180226974 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802269D4 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1802269F8 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z @ 0x180226A18 (-GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *this)
{
  int v2; // eax
  __int64 v3; // rax
  int Instance; // eax
  unsigned int v5; // edx
  wil::details::in1diag3 *v6; // rcx
  int UserLanguagesListCount; // eax
  unsigned int v8; // edx
  wil::details::in1diag3 *v9; // rcx
  int i; // ebx
  int LanguageFromUserLanguageList; // eax
  wil::details::in1diag3 *v12; // rcx
  int Bcp47Tag; // eax
  wil::details::in1diag3 *v14; // rcx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  const char *v19; // r9
  __int64 result; // rax
  int v21; // [rsp+20h] [rbp-1228h] BYREF
  CLanguagesHubData *v22[2]; // [rsp+28h] [rbp-1220h] BYREF
  _BYTE v23[24]; // [rsp+38h] [rbp-1210h] BYREF
  _BYTE v24[4320]; // [rsp+50h] [rbp-11F8h] BYREF
  unsigned __int16 v25[128]; // [rsp+1130h] [rbp-118h] BYREF
  CKeyboardLogicSingleton *retaddr; // [rsp+1248h] [rbp+0h]

  v22[1] = (CLanguagesHubData *)-2LL;
  try
  {
    v2 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        140LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)v2);
    }
    else
    {
      v22[0] = 0LL;
      v3 = wil::out_param<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>(
             (__int64)v23,
             (__int64)v22);
      Instance = CLanguagesHubData::CreateInstance((struct CLanguagesHubData **)(v3 + 8));
      v6 = retaddr;
      if ( Instance >= 0 )
      {
        wil::details::out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>::~out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>(
          (__int64)v23,
          v5);
        v21 = 0;
        UserLanguagesListCount = CLanguagesHubData::GetUserLanguagesListCount(v22[0], &v21);
        v9 = retaddr;
        if ( UserLanguagesListCount >= 0 )
        {
          for ( i = 0; i < v21; ++i )
          {
            LanguageFromUserLanguageList = CLanguagesHubData::GetLanguageFromUserLanguageList(
                                             v22[0],
                                             i,
                                             (struct LANGITEMTYPE *)v24);
            v12 = retaddr;
            if ( LanguageFromUserLanguageList < 0 )
              goto LABEL_16;
            Bcp47Tag = CLanguagesHubData::GetBcp47Tag(v22[0], i, v25);
            v14 = retaddr;
            if ( Bcp47Tag < 0 )
              goto LABEL_17;
            v15 = CKeyboardLogicSingleton::SetLanguage(retaddr, v25);
            v16 = retaddr;
            if ( v15 < 0 )
              goto LABEL_18;
            v17 = CKeyboardLogicSingleton::EnumerateInstalledKeyboards(
                    (__int64)retaddr,
                    (__int64)this - 32,
                    (__int64)v25);
            v18 = retaddr;
            if ( v17 < 0 )
              goto LABEL_19;
          }
          wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>::~unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>(
            v22,
            v8);
          return 0LL;
        }
LABEL_15:
        wil::details::in1diag3::Throw_Hr(
          v9,
          145LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)UserLanguagesListCount);
LABEL_16:
        wil::details::in1diag3::Throw_Hr(
          v12,
          149LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)LanguageFromUserLanguageList);
LABEL_17:
        wil::details::in1diag3::Throw_Hr(
          v14,
          151LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)Bcp47Tag);
LABEL_18:
        wil::details::in1diag3::Throw_Hr(
          v16,
          152LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v15);
LABEL_19:
        wil::details::in1diag3::Throw_Hr(
          v18,
          153LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v17);
        JUMPOUT(0x1800F9195LL);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      142LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_15;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           157LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
                           v19);
  }
  return result;
}
