/*
 * XREFs of ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180540AE0
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180033654 (_ILIsParent.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 */

char __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsCoveredBy(LPCITEMIDLIST *this, ITEMIDLIST *a2)
{
  char v4; // bl

  v4 = 0;
  if ( ILIsEqual(a2, this[5]) || ILIsParent((char *)a2, this[5], 0) )
    return 1;
  return v4;
}
