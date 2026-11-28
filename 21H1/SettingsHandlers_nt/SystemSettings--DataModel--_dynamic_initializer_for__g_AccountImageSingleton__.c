/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x1800080F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395400, 0, 0);
  dword_180395428 = 0;
  InitializeCriticalSectionEx(&stru_180395430, 0, 0);
  qword_180395458 = 0LL;
  qword_180395468 = 0LL;
  qword_180395478 = 0LL;
  qword_1803953F0 = (__int64)&qword_1803953E8;
  qword_1803953E8 = (__int64)&qword_1803953E8;
  SystemSettings::DataModel::g_AccountImageSingleton = &SystemSettings::DataModel::CAccountImageSingleton::`vftable';
  byte_180395460 = 0;
  dword_180395470 = -2147418113;
  byte_180395480 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__);
}
