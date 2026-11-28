/*
 * XREFs of ?CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x18003A92C
 * Callers:
 *     ?GetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D200 (-GetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800393B0 (--0CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting **a3)
{
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v5; // rax
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v6; // rcx
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v7; // rdi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v15; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  v5 = (SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *)operator new(
                                                                                   0x120uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  v7 = 0LL;
  if ( v5 )
  {
    v7 = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CKeyboardAvailableLanguageCollectionSetting(v5);
    v15 = v7;
    v6 = v7;
  }
  if ( v7 )
  {
    if ( !a2
      || (v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (char *)v6 + 264,
                  a2,
                  -1LL),
          v8 = v11,
          v11 >= 0) )
    {
      v15 = 0LL;
      v8 = 0;
      *a3 = v7;
      goto LABEL_10;
    }
    v10 = (unsigned int)v11;
    v9 = 591LL;
  }
  else
  {
    v8 = -2147024882;
    v9 = 584LL;
    v10 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)v10,
    v13);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v8;
}
