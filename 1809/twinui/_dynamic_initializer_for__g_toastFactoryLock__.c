/*
 * XREFs of _dynamic_initializer_for__g_toastFactoryLock__ @ 0x180004D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_toastFactoryLock__()
{
  return wil::srwlock::srwlock((wil::srwlock *)&g_toastFactoryLock);
}
