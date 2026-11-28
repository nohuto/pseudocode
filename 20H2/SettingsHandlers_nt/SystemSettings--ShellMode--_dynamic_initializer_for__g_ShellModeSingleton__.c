/*
 * XREFs of SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180005A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__()
{
  InitializeCriticalSectionEx(&stru_180398780, 0, 0);
  dword_1803987A8 = 0;
  InitializeCriticalSectionEx(&stru_1803987B0, 0, 0);
  qword_1803987D8 = 0LL;
  qword_1803987E8 = 0LL;
  qword_180398770 = (__int64)&qword_180398768;
  qword_180398768 = (__int64)&qword_180398768;
  SystemSettings::ShellMode::g_ShellModeSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803987E0 = 0;
  dword_1803987F0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__);
}
