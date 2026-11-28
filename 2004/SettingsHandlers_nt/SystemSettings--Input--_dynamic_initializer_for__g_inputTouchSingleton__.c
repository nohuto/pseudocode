/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__ @ 0x180007870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395B70, 0, 0);
  dword_180395B98 = 0;
  InitializeCriticalSectionEx(&stru_180395BA0, 0, 0);
  qword_180395BC8 = 0LL;
  qword_180395BD8 = 0LL;
  qword_180395B60 = (__int64)&qword_180395B58;
  qword_180395B58 = (__int64)&qword_180395B58;
  SystemSettings::Input::g_inputTouchSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180395BD0 = 0;
  dword_180395BE0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_inputTouchSingleton__);
}
