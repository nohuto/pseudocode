/*
 * XREFs of _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x180002ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x1800110E4 (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(&g_LockScreenBackgroundUpdatingSingleton);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__);
}
