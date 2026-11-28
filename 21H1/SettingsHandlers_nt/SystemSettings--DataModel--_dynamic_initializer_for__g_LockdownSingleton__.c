/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180007D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803950E0, 0, 0);
  dword_180395108 = 0;
  InitializeCriticalSectionEx(&stru_180395110, 0, 0);
  qword_180395138 = 0LL;
  qword_180395148 = 0LL;
  qword_1803950D0 = (__int64)&qword_1803950C8;
  qword_1803950C8 = (__int64)&qword_1803950C8;
  SystemSettings::DataModel::g_LockdownSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180395140 = 0;
  dword_180395150 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_LockdownSingleton__);
}
