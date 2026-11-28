/*
 * XREFs of _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$0 @ 0x18004EA69
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>::~unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>(
           (_RTL_CRITICAL_SECTION **)(a2 + 32),
           a2);
}
