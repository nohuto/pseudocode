/*
 * XREFs of _dynamic_initializer_for__g_csSyncManagerCreate__ @ 0x180001660
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCritSecDelayInit@@QEAA@XZ @ 0x18003C85C (--0CCritSecDelayInit@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_csSyncManagerCreate__()
{
  CCritSecDelayInit::CCritSecDelayInit((CCritSecDelayInit *)&Parameter);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csSyncManagerCreate__);
}
