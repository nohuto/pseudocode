/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::COptionalFeaturesStateSingleton::s_csLock__ @ 0x18008DCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::DataModel::COptionalFeaturesStateSingleton::s_csLock__()
{
  DeleteCriticalSection(&SystemSettings::DataModel::COptionalFeaturesStateSingleton::s_csLock);
}
