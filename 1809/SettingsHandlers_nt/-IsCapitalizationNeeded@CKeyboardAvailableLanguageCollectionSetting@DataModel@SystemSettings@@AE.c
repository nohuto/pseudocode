/*
 * XREFs of ?IsCapitalizationNeeded@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x18003DA64
 * Callers:
 *     ?CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18003B15C (-CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 */

char __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::IsCapitalizationNeeded(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        const WCHAR *a2)
{
  char v2; // di
  LPCWCH *v3; // rsi
  unsigned int v5; // ebx
  _QWORD v7[5]; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  v7[0] = L"Latn";
  v3 = (LPCWCH *)v7;
  v7[1] = L"Cyrl";
  v5 = 0;
  v7[2] = L"Grek";
  v7[3] = L"Armn";
  v7[4] = L"Copt";
  while ( CompareStringOrdinal(a2, -1, *v3, -1, 1) != 2 )
  {
    ++v5;
    ++v3;
    if ( v5 >= 5 )
      return v2;
  }
  return 1;
}
