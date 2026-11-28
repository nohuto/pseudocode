/*
 * XREFs of ?AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageInformationItem@@@Z @ 0x18004BB64
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004DCC0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageInformationItem@@PEAPEAV123@@Z @ 0x18004BF84 (-CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageInfo.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800C5E68 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::AddAvailableLanguageProfile(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        struct _LanguageInformationItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *v6; // rbx
  __int64 (__fastcall *v7)(struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *, GUID *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *v15; // [rsp+58h] [rbp+20h] BYREF

  v12 = -2;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v4 = SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::CreateInstance(a2, &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v6 = v15;
    v7 = **(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *, GUID *, __int64 *))v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v8 = v7(v6, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v14);
    v5 = v8;
    if ( v8 >= 0 )
    {
      LOBYTE(v9) = 1;
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 26),
             0LL,
             v14,
             v9,
             -2LL);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v10 = 777LL;
    }
    else
    {
      v10 = 776LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v8,
      v12);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x306,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)v4,
    -2);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v5;
}
