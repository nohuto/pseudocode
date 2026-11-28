/*
 * XREFs of ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x180107FF4
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180040F50 (-EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180106248 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

HMODULE *__fastcall std::unique_ptr<CSupportedInputMethodsData>::reset(HMODULE **a1, HMODULE *a2)
{
  HMODULE *v4; // rcx
  HMODULE *result; // rax

  v4 = *a1;
  if ( a2 != v4 )
  {
    if ( v4 )
      result = CSupportedInputMethodsData::`scalar deleting destructor'(v4);
    *a1 = a2;
  }
  return result;
}
