/*
 * XREFs of ?SetClientSite@CDefViewPersistHistory@@UEAAJPEAUIOleClientSite@@@Z @ 0x1802B77E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewPersistHistory::SetClientSite(IUnknown **this, struct IOleClientSite *a2)
{
  IUnknown_Set(this - 1, a2);
  return 0LL;
}
