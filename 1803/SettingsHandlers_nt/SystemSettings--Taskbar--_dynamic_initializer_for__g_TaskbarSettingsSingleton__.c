/*
 * XREFs of SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x180002B20
 * Callers:
 *     <none>
 * Callees:
 *     ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x180012AC8 (--0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton::TaskbarSettingsSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__);
}
