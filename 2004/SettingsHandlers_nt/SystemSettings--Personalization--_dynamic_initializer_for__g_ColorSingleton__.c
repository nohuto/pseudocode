/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180007240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395010, 0, 0);
  dword_180395038 = 0;
  InitializeCriticalSectionEx(&stru_180395040, 0, 0);
  qword_180395068 = 0LL;
  qword_180395078 = 0LL;
  qword_180395088 = 0LL;
  qword_180395098 = 0LL;
  qword_180395000 = (__int64)&qword_180394FF8;
  qword_180394FF8 = (__int64)&qword_180394FF8;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  byte_180395070 = 0;
  dword_180395080 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
