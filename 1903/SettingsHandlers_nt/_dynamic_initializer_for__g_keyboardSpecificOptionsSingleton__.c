/*
 * XREFs of _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x180002780
 * Callers:
 *     <none>
 * Callees:
 *     ??0CKeyboardSpecificOptionsSingleton@@QEAA@XZ @ 0x180016BF0 (--0CKeyboardSpecificOptionsSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__(CKeyboardSpecificOptionsSingleton *a1)
{
  CKeyboardSpecificOptionsSingleton::CKeyboardSpecificOptionsSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__);
}
