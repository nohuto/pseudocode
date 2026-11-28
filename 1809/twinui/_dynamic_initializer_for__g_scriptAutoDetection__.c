/*
 * XREFs of _dynamic_initializer_for__g_scriptAutoDetection__ @ 0x1800044B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CScriptAutoDetection@@QEAA@XZ @ 0x18009BE90 (--0CScriptAutoDetection@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_scriptAutoDetection__(CScriptAutoDetection *a1)
{
  CScriptAutoDetection::CScriptAutoDetection(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_scriptAutoDetection__);
}
