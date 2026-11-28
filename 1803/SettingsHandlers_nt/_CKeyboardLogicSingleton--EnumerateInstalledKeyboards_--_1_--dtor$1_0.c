/*
 * XREFs of _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1_0 @ 0x1800FAFAC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor_1_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
           (CSelectedInputMethodsData **)(a2 + 32),
           a2);
}
