/*
 * XREFs of SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180002270
 * Callers:
 *     <none>
 * Callees:
 *     ??0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ @ 0x180006578 (--0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__(
        SystemSettings::ShellMode::ShellModeSingleton *a1)
{
  SystemSettings::ShellMode::ShellModeSingleton::ShellModeSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__);
}
