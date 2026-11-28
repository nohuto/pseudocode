/*
 * XREFs of _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x180006580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393090, 0, 0);
  dword_1803930B8 = 0;
  InitializeCriticalSectionEx(&stru_1803930C0, 0, 0);
  qword_1803930E8 = 0LL;
  qword_1803930F8 = 0LL;
  qword_180393080 = (__int64)&qword_180393078;
  qword_180393078 = (__int64)&qword_180393078;
  g_keyboardSpecificOptionsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803930F0 = 0;
  dword_180393100 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__);
}
