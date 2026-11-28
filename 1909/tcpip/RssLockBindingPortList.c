/*
 * XREFs of RssLockBindingPortList @ 0x1C0091A70
 * Callers:
 *     RssRefreshLinkState @ 0x1C022B4C8 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C022D2B8 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C02375F0 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C02379F4 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C025AFAC (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
