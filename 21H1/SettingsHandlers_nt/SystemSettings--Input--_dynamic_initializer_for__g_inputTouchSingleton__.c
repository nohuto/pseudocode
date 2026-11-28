/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__ @ 0x180007870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394B30, 0, 0);
  dword_180394B58 = 0;
  InitializeCriticalSectionEx(&stru_180394B60, 0, 0);
  qword_180394B88 = 0LL;
  qword_180394B98 = 0LL;
  qword_180394B20 = (__int64)&qword_180394B18;
  qword_180394B18 = (__int64)&qword_180394B18;
  SystemSettings::Input::g_inputTouchSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180394B90 = 0;
  dword_180394BA0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_inputTouchSingleton__);
}
