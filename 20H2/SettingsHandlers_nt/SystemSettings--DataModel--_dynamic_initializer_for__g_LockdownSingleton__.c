/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180007D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039B250, 0, 0);
  dword_18039B278 = 0;
  InitializeCriticalSectionEx(&stru_18039B280, 0, 0);
  qword_18039B2A8 = 0LL;
  qword_18039B2B8 = 0LL;
  qword_18039B240 = (__int64)&qword_18039B238;
  qword_18039B238 = (__int64)&qword_18039B238;
  SystemSettings::DataModel::g_LockdownSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18039B2B0 = 0;
  dword_18039B2C0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_LockdownSingleton__);
}
