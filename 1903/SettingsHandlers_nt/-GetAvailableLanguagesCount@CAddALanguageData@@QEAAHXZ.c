/*
 * XREFs of ?GetAvailableLanguagesCount@CAddALanguageData@@QEAAHXZ @ 0x1801FA458
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004D7F0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddALanguageData::GetAvailableLanguagesCount(CAddALanguageData *this)
{
  return (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 5;
}
