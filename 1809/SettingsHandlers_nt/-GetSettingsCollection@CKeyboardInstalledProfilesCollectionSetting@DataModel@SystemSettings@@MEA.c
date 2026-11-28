/*
 * XREFs of ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180106F90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@details@0@AEAV?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@Z @ 0x18003910C (--$out_param@V-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@@@wi.c)
 *     ??1?$out_param_t@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180039C64 (--1-$out_param_t@V-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@.c)
 *     ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@XZ @ 0x180039CC0 (--1-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@X.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x18004103C (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800A1670 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1801093D8 (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18022800C (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802280E8 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z @ 0x180228174 (-GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *this)
{
  int v2; // eax
  struct CLanguagesHubData **v3; // rcx
  int Instance; // eax
  unsigned int v5; // edx
  wil::details::in1diag3 *v6; // rcx
  int UserLanguagesListCount; // eax
  unsigned int v8; // edx
  wil::details::in1diag3 *v9; // rcx
  int i; // ebx
  int Bcp47Tag; // eax
  wil::details::in1diag3 *v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  const char *v17; // r9
  __int64 result; // rax
  int v19; // [rsp+20h] [rbp-148h] BYREF
  CLanguagesHubData *v20[2]; // [rsp+28h] [rbp-140h] BYREF
  _BYTE v21[24]; // [rsp+38h] [rbp-130h] BYREF
  unsigned __int16 v22[128]; // [rsp+50h] [rbp-118h] BYREF
  CKeyboardLogicSingleton *retaddr; // [rsp+168h] [rbp+0h]

  v20[1] = (CLanguagesHubData *)-2LL;
  try
  {
    v2 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 26));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        151LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)v2);
    }
    else
    {
      v20[0] = 0LL;
      v3 = (struct CLanguagesHubData **)(wil::out_param<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>(
                                           (__int64)v21,
                                           (__int64)v20)
                                       + 8);
      Instance = CLanguagesHubData::CreateInstance(v3);
      v6 = retaddr;
      if ( Instance >= 0 )
      {
        wil::details::out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>::~out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>(
          (__int64)v21,
          v5);
        v19 = 0;
        UserLanguagesListCount = CLanguagesHubData::GetUserLanguagesListCount(v20[0], &v19);
        v9 = retaddr;
        if ( UserLanguagesListCount >= 0 )
        {
          for ( i = 0; i < v19; ++i )
          {
            Bcp47Tag = CLanguagesHubData::GetBcp47Tag(v20[0], i, v22);
            v12 = retaddr;
            if ( Bcp47Tag < 0 )
              goto LABEL_15;
            v13 = CKeyboardLogicSingleton::SetLanguage(retaddr, v22);
            v14 = retaddr;
            if ( v13 < 0 )
              goto LABEL_16;
            v15 = CKeyboardLogicSingleton::EnumerateInstalledKeyboards(
                    (__int64)retaddr,
                    (__int64)this - 32,
                    (__int64)v22);
            v16 = retaddr;
            if ( v15 < 0 )
              goto LABEL_17;
          }
          wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>::~unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>(
            (_RTL_CRITICAL_SECTION **)v20,
            v8);
          return 0LL;
        }
LABEL_14:
        wil::details::in1diag3::Throw_Hr(
          v9,
          156LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)UserLanguagesListCount);
LABEL_15:
        wil::details::in1diag3::Throw_Hr(
          v12,
          160LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)Bcp47Tag);
LABEL_16:
        wil::details::in1diag3::Throw_Hr(
          v14,
          161LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v13);
LABEL_17:
        wil::details::in1diag3::Throw_Hr(
          v16,
          162LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v15);
        JUMPOUT(0x180107148LL);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      153LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           166LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
                           v17);
  }
  return result;
}
