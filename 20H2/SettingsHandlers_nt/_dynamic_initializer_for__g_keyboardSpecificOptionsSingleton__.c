/*
 * XREFs of _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x180006570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399200, 0, 0);
  dword_180399228 = 0;
  InitializeCriticalSectionEx(&stru_180399230, 0, 0);
  qword_180399258 = 0LL;
  qword_180399268 = 0LL;
  qword_1803991F0 = (__int64)&qword_1803991E8;
  qword_1803991E8 = (__int64)&qword_1803991E8;
  g_keyboardSpecificOptionsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180399260 = 0;
  dword_180399270 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__);
}
