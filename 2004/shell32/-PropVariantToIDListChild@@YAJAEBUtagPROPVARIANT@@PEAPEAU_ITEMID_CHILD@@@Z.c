/*
 * XREFs of ?PropVariantToIDListChild@@YAJAEBUtagPROPVARIANT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180429634
 * Callers:
 *     ?SHGetIDListChildFromBindCtx@@YAJPEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180429694 (-SHGetIDListChildFromBindCtx@@YAJPEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009D8CC (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     IDListContainerIsConsistent @ 0x1800A87FC (IDListContainerIsConsistent.c)
 */

__int64 __fastcall PropVariantToIDListChild(const struct tagPROPVARIANT *a1, struct _ITEMID_CHILD **a2)
{
  unsigned int v3; // ebx
  BYTE *pData; // rsi

  *a2 = 0LL;
  v3 = -2147024809;
  if ( a1->vt == 4113 )
  {
    pData = a1->bstrblobVal.pData;
    if ( IDListContainerIsConsistent((LPCITEMIDLIST)pData, a1->ulVal) )
      return (unsigned int)SHILCloneFirst((const struct _ITEMIDLIST_RELATIVE *)pData, a2);
  }
  return v3;
}
