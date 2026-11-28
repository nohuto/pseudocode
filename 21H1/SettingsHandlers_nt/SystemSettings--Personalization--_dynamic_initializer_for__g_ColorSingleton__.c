/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180007240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393FD0, 0, 0);
  dword_180393FF8 = 0;
  InitializeCriticalSectionEx(&stru_180394000, 0, 0);
  qword_180394028 = 0LL;
  qword_180394038 = 0LL;
  qword_180394048 = 0LL;
  qword_180394058 = 0LL;
  qword_180393FC0 = (__int64)&qword_180393FB8;
  qword_180393FB8 = (__int64)&qword_180393FB8;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  byte_180394030 = 0;
  dword_180394040 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
