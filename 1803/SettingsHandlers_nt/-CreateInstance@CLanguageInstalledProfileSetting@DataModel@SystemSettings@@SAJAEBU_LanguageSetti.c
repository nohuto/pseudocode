/*
 * XREFs of ?CreateInstance@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@SAJAEBU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180041258
 * Callers:
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113B0C (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 * Callees:
 *     ??$Make@VCLanguageInstalledProfileSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageInstalledProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003EF70 (--$Make@VCLanguageInstalledProfileSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800446D8 (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 *     ?_GetInstalledLanguageFeatures@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXPEBGPEA_N111@Z @ 0x180046F94 (-_GetInstalledLanguageFeatures@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXP.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::CreateInstance(
        const struct _LanguageSettingNotificationItem *a1,
        struct SystemSettings::DataModel::CLanguageInstalledProfileSetting **a2)
{
  int v4; // ebx
  struct SystemSettings::DataModel::CLanguageInstalledProfileSetting *v5; // rax
  bool v7; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-18h] BYREF
  bool v9; // [rsp+88h] [rbp+38h] BYREF
  bool v10; // [rsp+90h] [rbp+40h] BYREF
  bool v11; // [rsp+98h] [rbp+48h] BYREF

  v8[1] = -2LL;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageInstalledProfileSetting,>((__int64)v8);
  v4 = -2147024882;
  if ( v8[0] )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v8[0] + 320LL,
           *((_QWORD *)a1 + 1),
           -1LL);
    if ( v4 >= 0 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v8[0] + 344LL,
             *((_QWORD *)a1 + 2),
             -1LL);
      if ( v4 >= 0 )
      {
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v8[0] + 392LL,
               *((_QWORD *)a1 + 4),
               -1LL);
        if ( v4 >= 0 )
        {
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v8[0] + 368LL,
                 *((_QWORD *)a1 + 3),
                 -1LL);
          if ( v4 >= 0 )
          {
            *(_DWORD *)(v8[0] + 416LL) = *((_DWORD *)a1 + 14);
            *(_DWORD *)(v8[0] + 432LL) = *((_DWORD *)a1 + 18);
            SystemSettings::DataModel::CLanguageInstalledProfileSetting::_GetInstalledLanguageFeatures(
              (SystemSettings::DataModel::CLanguageInstalledProfileSetting *)&v11,
              *(const unsigned __int16 **)(v8[0] + 320LL),
              &v9,
              &v10,
              &v11,
              &v7);
            *(_BYTE *)(v8[0] + 420LL) = v9;
            *(_BYTE *)(v8[0] + 421LL) = v10;
            *(_BYTE *)(v8[0] + 422LL) = v11;
            *(_BYTE *)(v8[0] + 423LL) = v7;
            v5 = (struct SystemSettings::DataModel::CLanguageInstalledProfileSetting *)v8[0];
            v8[0] = 0LL;
            *a2 = v5;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(v8);
  return (unsigned int)v4;
}
