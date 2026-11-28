/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180001560
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180006F50 (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1803EAA30,
    L"Software\\Microsoft\\ColorFiltering");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__);
}
