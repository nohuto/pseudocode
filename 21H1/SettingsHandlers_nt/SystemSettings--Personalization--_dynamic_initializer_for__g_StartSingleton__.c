/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x1800074B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394540, 0, 0);
  dword_180394568 = 0;
  InitializeCriticalSectionEx(&stru_180394570, 0, 0);
  qword_180394598 = 0LL;
  qword_1803945A8 = 0LL;
  qword_180394530 = (__int64)&qword_180394528;
  qword_180394528 = (__int64)&qword_180394528;
  SystemSettings::Personalization::g_StartSingleton = &SystemSettings::Personalization::CStartSingleton::`vftable';
  byte_1803945A0 = 0;
  dword_1803945B0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_StartSingleton__);
}
