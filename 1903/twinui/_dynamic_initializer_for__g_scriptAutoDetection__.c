/*
 * XREFs of _dynamic_initializer_for__g_scriptAutoDetection__ @ 0x1800044B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CScriptAutoDetection@@QEAA@XZ @ 0x1800ADBB8 (--0CScriptAutoDetection@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_scriptAutoDetection__(CScriptAutoDetection *a1)
{
  CScriptAutoDetection::CScriptAutoDetection(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__g_scriptAutoDetection__);
}
