/*
 * XREFs of ?GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x18025FE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewPersistHistory::GetClientSite(CDefViewPersistHistory *this, struct IOleClientSite **a2)
{
  return CObjectWithSite::GetSite(
           (CDefViewPersistHistory *)((char *)this - 16),
           &GUID_00000118_0000_0000_c000_000000000046,
           (void **)a2);
}
