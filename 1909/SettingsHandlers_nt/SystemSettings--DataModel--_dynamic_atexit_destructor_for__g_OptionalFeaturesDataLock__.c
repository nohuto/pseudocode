/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OptionalFeaturesDataLock__ @ 0x1800A7DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OptionalFeaturesDataLock__()
{
  DeleteCriticalSection(&SystemSettings::DataModel::g_OptionalFeaturesDataLock);
}
