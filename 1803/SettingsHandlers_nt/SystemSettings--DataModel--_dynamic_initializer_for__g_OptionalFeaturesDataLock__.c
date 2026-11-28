/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OptionalFeaturesDataLock__ @ 0x180002A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OptionalFeaturesDataLock__()
{
  InitializeCriticalSectionEx(&SystemSettings::DataModel::g_OptionalFeaturesDataLock, 0, 0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OptionalFeaturesDataLock__);
}
