/*
 * XREFs of SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180005A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393650, 0, 0);
  dword_180393678 = 0;
  InitializeCriticalSectionEx(&stru_180393680, 0, 0);
  qword_1803936A8 = 0LL;
  qword_1803936B8 = 0LL;
  qword_180393640 = (__int64)&qword_180393638;
  qword_180393638 = (__int64)&qword_180393638;
  SystemSettings::ShellMode::g_ShellModeSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803936B0 = 0;
  dword_1803936C0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__);
}
