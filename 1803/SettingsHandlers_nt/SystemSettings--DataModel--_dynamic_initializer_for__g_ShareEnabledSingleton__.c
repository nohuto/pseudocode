/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x180002210
 * Callers:
 *     <none>
 * Callees:
 *     ??0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180007CF4 (--0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__(
        SystemSettings::DataModel::CShareEnabledSingleton *a1)
{
  SystemSettings::DataModel::CShareEnabledSingleton::CShareEnabledSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ShareEnabledSingleton__);
}
