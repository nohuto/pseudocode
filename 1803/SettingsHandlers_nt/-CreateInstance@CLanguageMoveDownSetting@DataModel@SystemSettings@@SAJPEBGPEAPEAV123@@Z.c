/*
 * XREFs of ?CreateInstance@CLanguageMoveDownSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800414B4
 * Callers:
 *     ?GetProperty@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042C40 (-GetProperty@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??$Make@VCLanguageMoveDownSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageMoveDownSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003F1F8 (--$Make@VCLanguageMoveDownSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044700 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageMoveDownSetting **a2)
{
  signed int v4; // ebx
  struct SystemSettings::DataModel::CLanguageMoveDownSetting *v5; // rcx
  struct SystemSettings::DataModel::CLanguageMoveDownSetting *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageMoveDownSetting,>((__int64)&v7);
  v4 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)v7 + 248,
           a1,
           -1LL);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v7);
  return (unsigned int)v4;
}
