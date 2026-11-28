/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock__ @ 0x180002890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock__()
{
  InitializeCriticalSectionEx(&SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock__);
}
