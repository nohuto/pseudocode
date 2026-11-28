/*
 * XREFs of _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$5 @ 0x18003CF28
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>::~out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>(
           a2 + 64,
           a2);
}
