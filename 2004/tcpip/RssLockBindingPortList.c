/*
 * XREFs of RssLockBindingPortList @ 0x1C00896D8
 * Callers:
 *     RssRefreshLinkState @ 0x1C0229894 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C023315C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0233DB4 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C023507C (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0258D28 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
