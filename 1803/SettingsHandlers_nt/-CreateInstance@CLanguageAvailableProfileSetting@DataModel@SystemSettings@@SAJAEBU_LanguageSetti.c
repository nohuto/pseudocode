/*
 * XREFs of ?CreateInstance@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@SAJAEBU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180040F18
 * Callers:
 *     ?_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113A4C (-_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHandwritingFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044A50 (-IsHandwritingFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_N.c)
 *     ?IsLanguagePackAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044AC8 (-IsLanguagePackAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ.c)
 *     ?IsSpeechFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044B80 (-IsSpeechFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ.c)
 *     ?IsTextToSpeechFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044BE0 (-IsTextToSpeechFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010C6F0 (--$Make@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::CreateInstance(
        const struct _LanguageSettingNotificationItem *a1,
        struct SystemSettings::DataModel::CLanguageAvailableProfileSetting **a2)
{
  signed int v4; // edi
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v5; // rbx
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v6; // rbx
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v7; // rbx
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v8; // rbx
  struct SystemSettings::DataModel::CLanguageAvailableProfileSetting *v9; // rax
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v11; // [rsp+58h] [rbp+28h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAvailableProfileSetting,>(&v11);
  v4 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)v11 + 280,
           *((_QWORD *)a1 + 1),
           -1LL);
    if ( v4 >= 0 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (char *)v11 + 328,
             *((_QWORD *)a1 + 2),
             -1LL);
      if ( v4 >= 0 )
      {
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (char *)v11 + 352,
               *((_QWORD *)a1 + 3),
               -1LL);
        if ( v4 >= 0 )
        {
          *((_DWORD *)v11 + 94) = *((_DWORD *)a1 + 15);
          *((_BYTE *)v11 + 380) = *((_BYTE *)a1 + 64);
          v5 = v11;
          *((_BYTE *)v5 + 381) = SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsLanguagePackAvailable(v11);
          v6 = v11;
          *((_BYTE *)v6 + 382) = SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsSpeechFeatureAvailable(v11);
          v7 = v11;
          *((_BYTE *)v7 + 384) = SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsHandwritingFeatureAvailable(v11);
          v8 = v11;
          *((_BYTE *)v8 + 383) = SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsTextToSpeechFeatureAvailable(v11);
          v9 = v11;
          v11 = 0LL;
          *a2 = v9;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v4;
}
