/*
 * XREFs of DSA_DeleteItem @ 0x180481870
 * Callers:
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1802CC380 (-RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180349BA0 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _DSA_MaybeShrink @ 0x180481508 (_DSA_MaybeShrink.c)
 */

__int64 __fastcall DSA_DeleteItem(_DSA *pdsa, int index)
{
  int cItem; // ecx

  if ( index < 0 )
    return 0LL;
  cItem = pdsa->cItem;
  if ( index >= cItem )
    return 0LL;
  if ( index < cItem - 1 )
    memmove(
      (char *)pdsa->aItem + index * pdsa->cbItem,
      (char *)pdsa->aItem + pdsa->cbItem * (index + 1),
      pdsa->cbItem * (cItem - index - 1));
  --pdsa->cItem;
  DSA_MaybeShrink(pdsa);
  return 1LL;
}
