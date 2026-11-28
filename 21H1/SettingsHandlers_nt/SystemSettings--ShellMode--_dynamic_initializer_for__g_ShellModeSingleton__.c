/*
 * XREFs of SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180005A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__()
{
  InitializeCriticalSectionEx(&stru_180392610, 0, 0);
  dword_180392638 = 0;
  InitializeCriticalSectionEx(&stru_180392640, 0, 0);
  qword_180392668 = 0LL;
  qword_180392678 = 0LL;
  qword_180392600 = (__int64)&qword_1803925F8;
  qword_1803925F8 = (__int64)&qword_1803925F8;
  SystemSettings::ShellMode::g_ShellModeSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180392670 = 0;
  dword_180392680 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__);
}
