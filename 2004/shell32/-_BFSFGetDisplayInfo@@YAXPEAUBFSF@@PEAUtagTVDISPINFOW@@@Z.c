/*
 * XREFs of ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x1802872B4
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802880A0 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18009E040 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800D8780 (SHMapPIDLToSystemImageListIndex.c)
 *     DisplayNameOfW @ 0x180105450 (DisplayNameOfW.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180287F94 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 */

void __fastcall _BFSFGetDisplayInfo(struct BFSF *a1, struct tagTVDISPINFOW *a2)
{
  const ITEMIDLIST *v4; // rax
  struct IBindCtx *v5; // r8
  int v6; // edi
  const ITEMIDLIST *v7; // rbp
  IShellFolder *v8; // rcx
  UINT mask; // edx
  int v10; // eax
  int v11; // eax
  int piIndexSel[6]; // [rsp+58h] [rbp-20h] BYREF

  if ( (a2->item.mask & 0x63) != 0 )
  {
    v4 = (const ITEMIDLIST *)_BFSFUpdateISHCache(
                               a1,
                               a2->item.hItem,
                               (const struct _ITEMIDLIST_RELATIVE *)a2->item.lParam);
    v6 = 0;
    v7 = v4;
    if ( v4 )
    {
      v8 = (IShellFolder *)*((_QWORD *)a1 + 12);
      if ( v8 )
      {
        mask = a2->item.mask;
        if ( (mask & 0x22) != 0 )
        {
          v10 = SHMapPIDLToSystemImageListIndex(v8, v4, piIndexSel);
          mask = a2->item.mask;
          a2->item.iImage = v10;
          a2->item.iSelectedImage = piIndexSel[0];
        }
        if ( (mask & 0x40) != 0 )
        {
          v11 = SHGetAttributesWithBindCtx(*((IShellFolder **)a1 + 12), v7, v5, 0x80000000);
          mask = a2->item.mask;
          LOBYTE(v6) = v11 != 0;
          a2->item.cChildren = v6;
        }
        if ( (mask & 1) != 0 )
          DisplayNameOfW(*((_QWORD *)a1 + 12), v7, 1LL, a2->item.pszText, a2->item.cchTextMax);
      }
    }
  }
}
