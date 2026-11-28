/*
 * XREFs of ?GetNonEmptyLanguageName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x1800356E0
 * Callers:
 *     ?CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18003508C (-CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEA.c)
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetNonEmptyLanguageName(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        const unsigned __int16 *a2,
        struct LANGITEMTYPE *a3)
{
  if ( !a2 || !*a2 )
    return (const unsigned __int16 *)((char *)a3 + 512);
  return a2;
}
