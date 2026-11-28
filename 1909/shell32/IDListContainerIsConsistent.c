/*
 * XREFs of IDListContainerIsConsistent @ 0x1800952A4
 * Callers:
 *     PropVariantToIDList @ 0x18001E350 (PropVariantToIDList.c)
 *     ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x180095254 (-IsValid@CHANGEREGISTER@@QEBAHXZ.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x1800983B0 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ILLoadFromStreamEx @ 0x18024D010 (ILLoadFromStreamEx.c)
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180254904 (-_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHGetIDListChildFromBindCtx@@YAJPEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180406984 (-SHGetIDListChildFromBindCtx@@YAJPEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ILRootedFindIDList@@YAPEFBU_ITEMIDLIST_ABSOLUTE@@PEFBU1@@Z @ 0x1804F0B64 (-ILRootedFindIDList@@YAPEFBU_ITEMIDLIST_ABSOLUTE@@PEFBU1@@Z.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x1805078A0 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IDListContainerIsConsistent(LPCITEMIDLIST pidl, UINT cbAlloc)
{
  BOOL v2; // r8d
  UINT v3; // r9d
  UINT cb; // r10d

  v2 = 0;
  v3 = 2;
  if ( cbAlloc >= 2 )
  {
    do
    {
      if ( pidl->mkid.cb < 2u )
        break;
      cb = pidl->mkid.cb;
      if ( cb > cbAlloc - v3 )
        break;
      v3 += cb;
      pidl = (LPCITEMIDLIST)((char *)pidl + pidl->mkid.cb);
    }
    while ( v3 <= cbAlloc );
    if ( v3 <= cbAlloc && !pidl->mkid.cb )
      return 1;
  }
  return v2;
}
