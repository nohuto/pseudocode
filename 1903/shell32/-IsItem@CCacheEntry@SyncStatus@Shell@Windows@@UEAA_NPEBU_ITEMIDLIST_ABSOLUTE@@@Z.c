/*
 * XREFs of ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180020930
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x1800543A0 (ILIsEqual.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsItem(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  return ILIsEqual(a2, this[5]);
}
