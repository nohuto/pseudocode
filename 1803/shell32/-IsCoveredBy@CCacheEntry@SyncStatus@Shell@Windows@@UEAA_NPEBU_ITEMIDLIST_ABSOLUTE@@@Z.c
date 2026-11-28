/*
 * XREFs of ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804C3F00
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 */

char __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsCoveredBy(LPCITEMIDLIST *this, ITEMIDLIST *a2)
{
  char v4; // bl

  v4 = 0;
  if ( ILIsEqual(a2, this[5]) || ILIsParent((char *)a2, this[5], 0) )
    return 1;
  return v4;
}
