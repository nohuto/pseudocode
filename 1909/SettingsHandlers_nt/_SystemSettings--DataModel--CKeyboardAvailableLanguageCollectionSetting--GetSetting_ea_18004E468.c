/*
 * XREFs of _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$3 @ 0x18004E468
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>::~out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>(a2 + 72);
}
