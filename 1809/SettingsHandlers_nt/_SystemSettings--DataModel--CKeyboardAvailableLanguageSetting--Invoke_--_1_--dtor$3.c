/*
 * XREFs of _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$3 @ 0x18003DA0D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(a2 + 40);
}
