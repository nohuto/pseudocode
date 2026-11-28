/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180002B60
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012C30 (--0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__(
        SystemSettings::DataModel::CMeteredSettingSingleton *a1)
{
  SystemSettings::DataModel::CMeteredSettingSingleton::CMeteredSettingSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__);
}
