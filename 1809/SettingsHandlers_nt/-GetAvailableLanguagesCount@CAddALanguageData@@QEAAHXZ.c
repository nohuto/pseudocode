/*
 * XREFs of ?GetAvailableLanguagesCount@CAddALanguageData@@QEAAHXZ @ 0x180229314
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddALanguageData::GetAvailableLanguagesCount(CAddALanguageData *this)
{
  return (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 5;
}
