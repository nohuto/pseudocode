/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180008440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__()
{
  InitializeCriticalSectionEx(&stru_180396800, 0, 0);
  dword_180396828 = 0;
  InitializeCriticalSectionEx(&stru_180396830, 0, 0);
  qword_180396858 = 0LL;
  qword_180396868 = 0LL;
  qword_180396878 = 0LL;
  qword_1803967F0 = (__int64)&qword_1803967E8;
  qword_1803967E8 = (__int64)&qword_1803967E8;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = &SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  byte_180396860 = 0;
  dword_180396870 = -2147418113;
  byte_180396880 = 0;
  return atexit((void (__cdecl *)())SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__);
}
