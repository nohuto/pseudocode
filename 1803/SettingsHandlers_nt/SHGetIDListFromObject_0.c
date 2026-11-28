/*
 * XREFs of SHGetIDListFromObject_0 @ 0x18001A18F
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180209A18 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     GetTopLevelNamespaceItem @ 0x180209C58 (GetTopLevelNamespaceItem.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18020AD4C (SHFullIDListFromFolderAndRelativeItem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetIDListFromObject_0(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  return SHGetIDListFromObject(punk, ppidl);
}
