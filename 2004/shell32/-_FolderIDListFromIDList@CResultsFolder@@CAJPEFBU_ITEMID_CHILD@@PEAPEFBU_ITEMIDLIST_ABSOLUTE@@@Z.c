/*
 * XREFs of ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C4998
 * Callers:
 *     ?GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C2BC0 (-GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C3DB0 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18009A3A0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

__int64 __fastcall CResultsFolder::_FolderIDListFromIDList(
        const struct _ITEMID_CHILD *a1,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = ILFindHiddenIDOn((unsigned __int16 *)a1, -1091633138);
  if ( v4 )
  {
    *a2 = (const struct _ITEMIDLIST_ABSOLUTE *)(v4 + 5);
    return 0;
  }
  return v3;
}
