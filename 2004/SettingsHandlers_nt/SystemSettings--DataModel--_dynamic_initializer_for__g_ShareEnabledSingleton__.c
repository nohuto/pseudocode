/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x1800061E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393C80, 0, 0);
  dword_180393CA8 = 0;
  InitializeCriticalSectionEx(&stru_180393CB0, 0, 0);
  qword_180393CD8 = 0LL;
  qword_180393CE8 = 0LL;
  qword_180393C70 = (__int64)&qword_180393C68;
  qword_180393C68 = (__int64)&qword_180393C68;
  SystemSettings::DataModel::g_ShareEnabledSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180393CE0 = 0;
  dword_180393CF0 = -2147418113;
  byte_180393CF8 = 0;
  dword_180393CFC = 5;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ShareEnabledSingleton__);
}
