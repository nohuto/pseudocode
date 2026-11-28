/*
 * XREFs of ?_GetSecondOrLaterPrimaryDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180047318
 * Callers:
 *     ?_GetLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180047030 (-_GetLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::_GetSecondOrLaterPrimaryDescription(
        SystemSettings::DataModel::CLanguageInstalledProfileSetting *this,
        unsigned __int16 **a2)
{
  unsigned __int16 **v3; // r8
  unsigned int ResourceStringById; // ebx
  unsigned __int16 *v5; // rcx
  unsigned __int16 v7[4]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]

  *(_QWORD *)v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
  v8 = -1LL;
  v9 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Language_Description_SecondOrLaterPrimary",
                         v7,
                         v3);
  v5 = *(unsigned __int16 **)v7;
  *(_QWORD *)v7 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  *a2 = v5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
  return ResourceStringById;
}
