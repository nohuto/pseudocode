/*
 * XREFs of _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1 @ 0x18024B612
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>((_QWORD **)(a2 + 32));
}
