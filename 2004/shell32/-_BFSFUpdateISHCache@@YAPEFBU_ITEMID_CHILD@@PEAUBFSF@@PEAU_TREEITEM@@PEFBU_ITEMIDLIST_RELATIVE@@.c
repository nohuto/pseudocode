/*
 * XREFs of ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180287F94
 * Callers:
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x1802872B4 (-_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802878D8 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x18004C2E0 (SHBindToFolderIDListParentEx.c)
 *     ILFindLastID @ 0x180067380 (ILFindLastID.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x18028738C (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

const struct _ITEMID_CHILD *__fastcall _BFSFUpdateISHCache(HWND *a1, struct _TREEITEM *a2, const ITEMIDLIST *a3)
{
  __int64 *ppv; // rdi
  struct _TREEITEM *v6; // rsi
  ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // r14
  bool v9; // zf

  if ( !a3 || !a1 )
    return 0LL;
  ppv = (__int64 *)(a1 + 12);
  v6 = (struct _TREEITEM *)SendMessageW(a1[9], 0x110Au, 3uLL, (LPARAM)a2);
  if ( v6 == (struct _TREEITEM *)a1[11] )
  {
    if ( *ppv )
      return (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  }
  SafeRelease<IUpdatableItemSet>(ppv);
  if ( v6 )
  {
    v7 = _BFSFGetIDListFromTreeItem(a1[9], v6);
    v8 = v7;
    if ( v7 )
    {
      SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
      CoTaskMemFree(v8);
    }
  }
  else
  {
    SHBindToFolderIDListParentEx(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv, 0LL);
  }
  v9 = *ppv == 0;
  a1[11] = (HWND)v6;
  if ( !v9 )
    return (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  else
    return 0LL;
}
