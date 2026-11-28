/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x1800077B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039ABE0, 0, 0);
  dword_18039AC08 = 0;
  InitializeCriticalSectionEx(&stru_18039AC10, 0, 0);
  qword_18039AC38 = 0LL;
  qword_18039AC48 = 0LL;
  qword_18039AC58 = 0LL;
  dword_18039AC60 = 0;
  qword_18039ABD0 = (__int64)&qword_18039ABC8;
  qword_18039ABC8 = (__int64)&qword_18039ABC8;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  byte_18039AC40 = 0;
  dword_18039AC50 = -2147418113;
  byte_18039AC64 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__);
}
