/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x1800072F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803950D0, 0, 0);
  dword_1803950F8 = 0;
  InitializeCriticalSectionEx(&stru_180395100, 0, 0);
  qword_180395128 = 0LL;
  qword_180395138 = 0LL;
  qword_180395148 = 0LL;
  qword_1803950C0 = (__int64)&qword_1803950B8;
  qword_1803950B8 = (__int64)&qword_1803950B8;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  byte_180395130 = 0;
  dword_180395140 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__);
}
