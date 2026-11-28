/*
 * XREFs of RssReleaseControlHandle @ 0x1C009A764
 * Callers:
 *     RssRefreshLinkState @ 0x1C022BAA4 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C02370AC (RssRefreshPortPresence.c)
 *     RssUpdateAdapter @ 0x1C0258A1C (RssUpdateAdapter.c)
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
