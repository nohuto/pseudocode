/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180007D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__()
{
  InitializeCriticalSectionEx(&stru_180396120, 0, 0);
  dword_180396148 = 0;
  InitializeCriticalSectionEx(&stru_180396150, 0, 0);
  qword_180396178 = 0LL;
  qword_180396188 = 0LL;
  qword_180396110 = (__int64)&qword_180396108;
  qword_180396108 = (__int64)&qword_180396108;
  SystemSettings::DataModel::g_LockdownSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180396180 = 0;
  dword_180396190 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_LockdownSingleton__);
}
