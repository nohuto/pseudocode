/*
 * XREFs of ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x18042C52C
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18009F840 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18042D900 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 * Callees:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x18042FC54 (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 */

_BOOL8 __fastcall CSelectionManager::IsSelected(CSelectionManager *this, struct IItem *a2)
{
  return CSelectionManager::_FindSelected(this, a2, 0) != -1;
}
