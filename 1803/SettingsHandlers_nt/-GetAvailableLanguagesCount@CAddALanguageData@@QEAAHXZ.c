/*
 * XREFs of ?GetAvailableLanguagesCount@CAddALanguageData@@QEAAHXZ @ 0x1802278AC
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180162E5C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddALanguageData::GetAvailableLanguagesCount(CAddALanguageData *this)
{
  return (__int64)(*((_QWORD *)this + 131) - *((_QWORD *)this + 130)) >> 5;
}
