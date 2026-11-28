/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__ @ 0x180004400
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z @ 0x18004D7BC (--0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_18039A770,
    2,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)&off_1803930F0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRunningStateWatcher__);
}
