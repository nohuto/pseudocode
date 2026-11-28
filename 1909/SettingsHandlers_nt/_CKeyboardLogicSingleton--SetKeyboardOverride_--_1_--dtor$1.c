/*
 * XREFs of _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1 @ 0x1800532AA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(a2 + 48);
}
