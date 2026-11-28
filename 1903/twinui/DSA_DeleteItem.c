/*
 * XREFs of DSA_DeleteItem @ 0x180420EE0
 * Callers:
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1802BEC40 (-RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1803151B0 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     _DSA_MaybeShrink @ 0x180420B50 (_DSA_MaybeShrink.c)
 */

__int64 __fastcall DSA_DeleteItem(_DSA *pdsa, int index)
{
  int cItem; // r8d

  if ( index < 0 )
    return 0LL;
  cItem = pdsa->cItem;
  if ( index >= pdsa->cItem )
    return 0LL;
  if ( index < cItem - 1 )
  {
    memmove_0(
      (char *)pdsa->aItem + index * pdsa->cbItem,
      (char *)pdsa->aItem + pdsa->cbItem * (index + 1),
      pdsa->cbItem * (cItem - index - 1));
    cItem = pdsa->cItem;
  }
  pdsa->cItem = cItem - 1;
  DSA_MaybeShrink(pdsa);
  return 1LL;
}
