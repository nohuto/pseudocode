/*
 * XREFs of RssCheckAllBindings @ 0x1C022D2B8
 * Callers:
 *     RssUpdateAdapter @ 0x1C02586AC (RssUpdateAdapter.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C0091A4C (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C0091A70 (RssLockBindingPortList.c)
 *     RssCheckBindingUnderLock @ 0x1C022D350 (RssCheckBindingUnderLock.c)
 */

LONG RssCheckAllBindings()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi

  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v0 = (PVOID *)RssBindingList;
  while ( v0 != &RssBindingList )
  {
    v1 = (__int64)v0;
    v0 = (PVOID *)*v0;
    RssLockBindingPortList(v1);
    if ( (*(_DWORD *)(v1 + 128) & 0x80u) == 0 )
      RssCheckBindingUnderLock(v1);
    RssUnlockBindingPortList(v1);
  }
  return KeReleaseMutex(&RssBindingListMutex, 0);
}
