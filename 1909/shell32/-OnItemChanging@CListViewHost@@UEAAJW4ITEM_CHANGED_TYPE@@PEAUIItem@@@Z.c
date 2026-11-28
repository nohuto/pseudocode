/*
 * XREFs of ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x18040ABF0
 * Callers:
 *     <none>
 * Callees:
 *     _IsLeafItem @ 0x18040E24C (_IsLeafItem.c)
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x18040F388 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::OnItemChanging(__int64 a1, __int64 a2, struct IItem *a3)
{
  if ( *(_DWORD *)(a1 + 776) && (unsigned int)IsLeafItem(a3) )
    CListViewHost::_RedrawItem((CListViewHost *)(a1 - 96), a3);
  return 0LL;
}
