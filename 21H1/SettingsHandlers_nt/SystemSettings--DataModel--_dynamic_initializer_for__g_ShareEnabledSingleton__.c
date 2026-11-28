/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x1800061E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_180392C40, 0, 0);
  dword_180392C68 = 0;
  InitializeCriticalSectionEx(&stru_180392C70, 0, 0);
  qword_180392C98 = 0LL;
  qword_180392CA8 = 0LL;
  qword_180392C30 = (__int64)&qword_180392C28;
  qword_180392C28 = (__int64)&qword_180392C28;
  SystemSettings::DataModel::g_ShareEnabledSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180392CA0 = 0;
  dword_180392CB0 = -2147418113;
  byte_180392CB8 = 0;
  dword_180392CBC = 5;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ShareEnabledSingleton__);
}
