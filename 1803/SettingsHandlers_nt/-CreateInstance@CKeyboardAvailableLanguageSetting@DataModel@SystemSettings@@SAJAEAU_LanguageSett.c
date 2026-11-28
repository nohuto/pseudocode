/*
 * XREFs of ?CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180034B38
 * Callers:
 *     ?AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180034720 (-AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSetting.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@@Z @ 0x1800334D0 (--$MakeAndInitialize@VCKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@V123@$$V@Detai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::CreateInstance(
        struct _LanguageSettingNotificationItem *a1,
        struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardAvailableLanguageSetting,SystemSettings::DataModel::CKeyboardAvailableLanguageSetting,>((__int64 *)&v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)v10 + 248,
           *((_QWORD *)a1 + 1),
           -1LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (char *)v10 + 296,
             *((_QWORD *)a1 + 2),
             -1LL);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (char *)v10 + 320,
               *((_QWORD *)a1 + 3),
               -1LL);
        v5 = v4;
        if ( v4 >= 0 )
        {
          *((_BYTE *)v10 + 344) = *((_BYTE *)a1 + 64) != 0;
          v7 = v10;
          v10 = 0LL;
          *a2 = v7;
          v5 = 0;
          goto LABEL_11;
        }
        v6 = 792LL;
      }
      else
      {
        v6 = 791LL;
      }
    }
    else
    {
      v6 = 790LL;
    }
  }
  else
  {
    v6 = 789LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)v4,
    -2);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v5;
}
