/*
 * XREFs of _dynamic_initializer_for__s_accountProviderLock__ @ 0x180002E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__s_accountProviderLock__()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_accountProviderLock__);
}
