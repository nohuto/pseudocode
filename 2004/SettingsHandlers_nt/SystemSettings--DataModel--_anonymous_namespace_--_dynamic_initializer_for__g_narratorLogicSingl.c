/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorLogicSingleton__ @ 0x1800054F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393360, 0, 0);
  dword_180393388 = 0;
  InitializeCriticalSectionEx(&stru_180393390, 0, 0);
  qword_1803933B8 = 0LL;
  qword_1803933C8 = 0LL;
  qword_180393350 = (__int64)&qword_180393348;
  qword_180393348 = (__int64)&qword_180393348;
  byte_1803933C0 = 0;
  dword_1803933D0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_anonymous_namespace_::_dynamic_atexit_destructor_for__g_narratorLogicSingleton__);
}
