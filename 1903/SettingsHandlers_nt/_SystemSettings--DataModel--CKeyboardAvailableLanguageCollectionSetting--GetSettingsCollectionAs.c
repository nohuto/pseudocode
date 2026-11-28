/*
 * XREFs of _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$0 @ 0x18004DF74
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CAddALanguageData *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>::~unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>(
           (CAddALanguageData **)(a2 + 56),
           a2);
}
