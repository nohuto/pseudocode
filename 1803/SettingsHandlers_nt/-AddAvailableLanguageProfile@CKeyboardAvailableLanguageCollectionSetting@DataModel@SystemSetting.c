/*
 * XREFs of ?AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180034720
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180034B38 (-CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSett.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800A3728 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::AddAvailableLanguageProfile(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *v13; // [rsp+58h] [rbp+20h] BYREF

  v10 = -2;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v4 = SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::CreateInstance(a2, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *, GUID *, __int64 *))v13)(
           v13,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v12);
    v5 = v6;
    if ( v6 >= 0 )
    {
      LOBYTE(v7) = 1;
      v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 26),
             0LL,
             v12,
             v7,
             -2LL);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 767LL;
    }
    else
    {
      v8 = 766LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v6,
      v10);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2FC,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)v4,
    -2);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v5;
}
