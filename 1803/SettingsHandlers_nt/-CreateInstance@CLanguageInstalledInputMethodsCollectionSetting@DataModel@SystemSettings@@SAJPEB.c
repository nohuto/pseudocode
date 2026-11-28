/*
 * XREFs of ?CreateInstance@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180110100
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180111EB0 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044700 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010CCEC (--$Make@VCLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@$$V@Details@W.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CreateInstance(
        char *a1,
        struct SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting **a2)
{
  signed int v4; // ebx
  struct SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *v5; // rcx
  struct SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting,>((__int64)&v7);
  v4 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v7 + 256,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
