/*
 * XREFs of _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$1 @ 0x18004EF45
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>::~out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>(a2 + 48);
}
