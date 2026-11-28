/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x1800080F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__()
{
  InitializeCriticalSectionEx(&stru_180396440, 0, 0);
  dword_180396468 = 0;
  InitializeCriticalSectionEx(&stru_180396470, 0, 0);
  qword_180396498 = 0LL;
  qword_1803964A8 = 0LL;
  qword_1803964B8 = 0LL;
  qword_180396430 = (__int64)&qword_180396428;
  qword_180396428 = (__int64)&qword_180396428;
  SystemSettings::DataModel::g_AccountImageSingleton = &SystemSettings::DataModel::CAccountImageSingleton::`vftable';
  byte_1803964A0 = 0;
  dword_1803964B0 = -2147418113;
  byte_1803964C0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__);
}
