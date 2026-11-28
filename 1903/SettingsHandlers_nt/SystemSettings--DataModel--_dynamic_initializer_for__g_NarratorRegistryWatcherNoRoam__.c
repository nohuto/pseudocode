/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x180002290
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800078B0 (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180366BF0,
    L"Software\\Microsoft\\Narrator\\NoRoam");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__);
}
