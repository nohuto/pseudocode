/*
 * XREFs of SHGetIDListFromObject_0 @ 0x18023AD76
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1801C9AF8 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     GetTopLevelNamespaceItem @ 0x1801CA038 (GetTopLevelNamespaceItem.c)
 *     SimpleToRealIDListWithContext @ 0x1801CB128 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetIDListFromObject_0(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  return SHGetIDListFromObject(punk, ppidl);
}
