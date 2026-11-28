/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__ @ 0x180001DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180008718 (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180464700,
    L"Software\\Microsoft\\Narrator");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__);
}
