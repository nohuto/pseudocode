/*
 * XREFs of _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x180006580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803940D0, 0, 0);
  dword_1803940F8 = 0;
  InitializeCriticalSectionEx(&stru_180394100, 0, 0);
  qword_180394128 = 0LL;
  qword_180394138 = 0LL;
  qword_1803940C0 = (__int64)&qword_1803940B8;
  qword_1803940B8 = (__int64)&qword_1803940B8;
  g_keyboardSpecificOptionsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180394130 = 0;
  dword_180394140 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__);
}
