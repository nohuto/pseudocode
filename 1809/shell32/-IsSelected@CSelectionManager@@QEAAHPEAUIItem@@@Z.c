/*
 * XREFs of ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x18040A8FC
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800A20F0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18040BEA0 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 * Callees:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x18040E180 (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 */

_BOOL8 __fastcall CSelectionManager::IsSelected(CSelectionManager *this, struct IItem *a2)
{
  return CSelectionManager::_FindSelected(this, a2, 0) != -1;
}
