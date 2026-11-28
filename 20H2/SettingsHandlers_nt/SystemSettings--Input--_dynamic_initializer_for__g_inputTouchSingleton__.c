/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__ @ 0x180007860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039ACA0, 0, 0);
  dword_18039ACC8 = 0;
  InitializeCriticalSectionEx(&stru_18039ACD0, 0, 0);
  qword_18039ACF8 = 0LL;
  qword_18039AD08 = 0LL;
  qword_18039AC90 = (__int64)&qword_18039AC88;
  qword_18039AC88 = (__int64)&qword_18039AC88;
  SystemSettings::Input::g_inputTouchSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18039AD00 = 0;
  dword_18039AD10 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_inputTouchSingleton__);
}
