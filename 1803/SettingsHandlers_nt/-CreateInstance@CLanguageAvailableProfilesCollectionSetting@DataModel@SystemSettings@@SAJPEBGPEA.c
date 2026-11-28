/*
 * XREFs of ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180041064
 * Callers:
 *     ?GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042170 (-GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010C7C8 (--$Make@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting **a2)
{
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v4; // r9
  signed int v5; // ebx
  signed int v6; // eax
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting,>(&v8);
  v4 = v8;
  v5 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    if ( a1 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (char *)v8 + 272,
             a1,
             -1LL);
      v4 = v8;
      v5 = v6;
    }
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      *a2 = v4;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
