/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180002EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012EAC (--0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__(
        SystemSettings::DataModel::CAccountImageSingleton *a1)
{
  SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__);
}
