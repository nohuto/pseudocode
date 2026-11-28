/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcherNoRoam__ @ 0x1800022F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z @ 0x180011780 (--0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcherNoRoam__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_180367CB0,
    0,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180367BF0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorStateWatcherNoRoam__);
}
