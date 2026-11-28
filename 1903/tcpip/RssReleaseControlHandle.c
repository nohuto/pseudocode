/*
 * XREFs of RssReleaseControlHandle @ 0x1C00903D0
 * Callers:
 *     RssRefreshLinkState @ 0x1C022B4C8 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C02379F4 (RssRefreshPortPresence.c)
 *     RssRunLoadDistribution @ 0x1C02581E0 (RssRunLoadDistribution.c)
 *     RssUpdateAdapter @ 0x1C02586AC (RssUpdateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssReleaseControlHandle(__int64 a1, int a2)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  if ( a2 )
    v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
  else
    v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
  ExReleaseRundownProtectionCacheAware(v2);
}
