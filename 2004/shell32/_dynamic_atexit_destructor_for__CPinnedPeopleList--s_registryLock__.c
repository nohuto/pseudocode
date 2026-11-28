/*
 * XREFs of _dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__ @ 0x18013D2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__()
{
  DeleteCriticalSection(&CPinnedPeopleList::s_registryLock);
}
