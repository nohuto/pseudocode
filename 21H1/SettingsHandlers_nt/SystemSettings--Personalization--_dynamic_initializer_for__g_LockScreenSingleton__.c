/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x1800072F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394090, 0, 0);
  dword_1803940B8 = 0;
  InitializeCriticalSectionEx(&stru_1803940C0, 0, 0);
  qword_1803940E8 = 0LL;
  qword_1803940F8 = 0LL;
  qword_180394108 = 0LL;
  qword_180394080 = (__int64)&qword_180394078;
  qword_180394078 = (__int64)&qword_180394078;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  byte_1803940F0 = 0;
  dword_180394100 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__);
}
