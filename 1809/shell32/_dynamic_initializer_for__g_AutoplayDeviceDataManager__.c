/*
 * XREFs of _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x180001530
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x1800AEF00 (--0CAutoplayDeviceDataManager@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_AutoplayDeviceDataManager__(CAutoplayDeviceDataManager *a1)
{
  CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__);
}
