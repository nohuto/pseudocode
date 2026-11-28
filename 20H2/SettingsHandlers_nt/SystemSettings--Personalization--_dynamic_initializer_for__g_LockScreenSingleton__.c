/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x1800072E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039A200, 0, 0);
  dword_18039A228 = 0;
  InitializeCriticalSectionEx(&stru_18039A230, 0, 0);
  qword_18039A258 = 0LL;
  qword_18039A268 = 0LL;
  qword_18039A278 = 0LL;
  qword_18039A1F0 = (__int64)&qword_18039A1E8;
  qword_18039A1E8 = (__int64)&qword_18039A1E8;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  byte_18039A260 = 0;
  dword_18039A270 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__);
}
