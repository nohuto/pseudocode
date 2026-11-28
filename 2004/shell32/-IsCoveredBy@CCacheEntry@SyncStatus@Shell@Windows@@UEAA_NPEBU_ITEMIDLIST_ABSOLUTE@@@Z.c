/*
 * XREFs of ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056B630
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180063E80 (ILIsEqual.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 */

char __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsCoveredBy(LPCITEMIDLIST *this, ITEMIDLIST *a2)
{
  char v4; // bl

  v4 = 0;
  if ( ILIsEqual(a2, this[5]) || ILIsParent(&a2->mkid.cb, &this[5]->mkid.cb, 0) )
    return 1;
  return v4;
}
