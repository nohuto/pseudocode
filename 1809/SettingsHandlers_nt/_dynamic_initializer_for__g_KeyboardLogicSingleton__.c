/*
 * XREFs of _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x1800025B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CKeyboardLogicSingleton@@QEAA@XZ @ 0x1800123E0 (--0CKeyboardLogicSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_KeyboardLogicSingleton__(CKeyboardLogicSingleton *a1)
{
  CKeyboardLogicSingleton::CKeyboardLogicSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__);
}
