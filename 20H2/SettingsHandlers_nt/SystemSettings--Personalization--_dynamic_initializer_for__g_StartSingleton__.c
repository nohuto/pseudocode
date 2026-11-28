/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x1800074A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039A6B0, 0, 0);
  dword_18039A6D8 = 0;
  InitializeCriticalSectionEx(&stru_18039A6E0, 0, 0);
  qword_18039A708 = 0LL;
  qword_18039A718 = 0LL;
  qword_18039A6A0 = (__int64)&qword_18039A698;
  qword_18039A698 = (__int64)&qword_18039A698;
  SystemSettings::Personalization::g_StartSingleton = &SystemSettings::Personalization::CStartSingleton::`vftable';
  byte_18039A710 = 0;
  dword_18039A720 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_StartSingleton__);
}
