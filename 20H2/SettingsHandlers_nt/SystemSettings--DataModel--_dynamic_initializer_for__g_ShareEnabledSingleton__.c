/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x1800061D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_180398DB0, 0, 0);
  dword_180398DD8 = 0;
  InitializeCriticalSectionEx(&stru_180398DE0, 0, 0);
  qword_180398E08 = 0LL;
  qword_180398E18 = 0LL;
  qword_180398DA0 = (__int64)&qword_180398D98;
  qword_180398D98 = (__int64)&qword_180398D98;
  SystemSettings::DataModel::g_ShareEnabledSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180398E10 = 0;
  dword_180398E20 = -2147418113;
  byte_180398E28 = 0;
  dword_180398E2C = 5;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ShareEnabledSingleton__);
}
