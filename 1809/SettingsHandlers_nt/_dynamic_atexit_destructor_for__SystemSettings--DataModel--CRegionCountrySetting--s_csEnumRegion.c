/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock__ @ 0x18008D930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock__()
{
  DeleteCriticalSection(&SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock);
}
