/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180007230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039A140, 0, 0);
  dword_18039A168 = 0;
  InitializeCriticalSectionEx(&stru_18039A170, 0, 0);
  qword_18039A198 = 0LL;
  qword_18039A1A8 = 0LL;
  qword_18039A1B8 = 0LL;
  qword_18039A1C8 = 0LL;
  qword_18039A130 = (__int64)&qword_18039A128;
  qword_18039A128 = (__int64)&qword_18039A128;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  byte_18039A1A0 = 0;
  dword_18039A1B0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
