/*
 * XREFs of _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$4 @ 0x18003CF1C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>::~unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>(
           (CAddALanguageData **)(a2 + 48),
           a2);
}
