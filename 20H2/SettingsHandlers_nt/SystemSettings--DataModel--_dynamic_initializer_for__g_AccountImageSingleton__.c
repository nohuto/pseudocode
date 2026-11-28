/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x1800080E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039B570, 0, 0);
  dword_18039B598 = 0;
  InitializeCriticalSectionEx(&stru_18039B5A0, 0, 0);
  qword_18039B5C8 = 0LL;
  qword_18039B5D8 = 0LL;
  qword_18039B5E8 = 0LL;
  qword_18039B560 = (__int64)&qword_18039B558;
  qword_18039B558 = (__int64)&qword_18039B558;
  SystemSettings::DataModel::g_AccountImageSingleton = &SystemSettings::DataModel::CAccountImageSingleton::`vftable';
  byte_18039B5D0 = 0;
  dword_18039B5E0 = -2147418113;
  byte_18039B5F0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__);
}
