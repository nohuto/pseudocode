/*
 * XREFs of _dynamic_initializer_for__g_InputMethodsData__ @ 0x1800029F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputMethodsData@@QEAA@XZ @ 0x180008E24 (--0CInputMethodsData@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_InputMethodsData__(CInputMethodsData *a1)
{
  CInputMethodsData::CInputMethodsData(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_InputMethodsData__);
}
