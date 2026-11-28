/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180008440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803957C0, 0, 0);
  dword_1803957E8 = 0;
  InitializeCriticalSectionEx(&stru_1803957F0, 0, 0);
  qword_180395818 = 0LL;
  qword_180395828 = 0LL;
  qword_180395838 = 0LL;
  qword_1803957B0 = (__int64)&qword_1803957A8;
  qword_1803957A8 = (__int64)&qword_1803957A8;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = &SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  byte_180395820 = 0;
  dword_180395830 = -2147418113;
  byte_180395840 = 0;
  return atexit((void (__cdecl *)())SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__);
}
