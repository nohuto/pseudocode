/*
 * XREFs of RssReleaseControlHandle @ 0x1C0093784
 * Callers:
 *     RssRefreshLinkState @ 0x1C0229894 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C023507C (RssRefreshPortPresence.c)
 *     RssUpdateAdapter @ 0x1C0256A1C (RssUpdateAdapter.c)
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
