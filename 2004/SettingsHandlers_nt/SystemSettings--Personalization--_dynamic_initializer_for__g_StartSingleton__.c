/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x1800074B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395580, 0, 0);
  dword_1803955A8 = 0;
  InitializeCriticalSectionEx(&stru_1803955B0, 0, 0);
  qword_1803955D8 = 0LL;
  qword_1803955E8 = 0LL;
  qword_180395570 = (__int64)&qword_180395568;
  qword_180395568 = (__int64)&qword_180395568;
  SystemSettings::Personalization::g_StartSingleton = &SystemSettings::Personalization::CStartSingleton::`vftable';
  byte_1803955E0 = 0;
  dword_1803955F0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_StartSingleton__);
}
