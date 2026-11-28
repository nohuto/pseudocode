/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180008450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039B9C0, 0, 0);
  dword_18039B9E8 = 0;
  InitializeCriticalSectionEx(&stru_18039B9F0, 0, 0);
  qword_18039BA18 = 0LL;
  qword_18039BA28 = 0LL;
  qword_18039BA38 = 0LL;
  qword_18039B9B0 = (__int64)&qword_18039B9A8;
  qword_18039B9A8 = (__int64)&qword_18039B9A8;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = &SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  byte_18039BA20 = 0;
  dword_18039BA30 = -2147418113;
  byte_18039BA40 = 0;
  return atexit((void (__cdecl *)())SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__);
}
