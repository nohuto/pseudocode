/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x1800077C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395AB0, 0, 0);
  dword_180395AD8 = 0;
  InitializeCriticalSectionEx(&stru_180395AE0, 0, 0);
  qword_180395B08 = 0LL;
  qword_180395B18 = 0LL;
  qword_180395B28 = 0LL;
  dword_180395B30 = 0;
  qword_180395AA0 = (__int64)&qword_180395A98;
  qword_180395A98 = (__int64)&qword_180395A98;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  byte_180395B10 = 0;
  dword_180395B20 = -2147418113;
  byte_180395B34 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__);
}
