/*
 * XREFs of ?GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z @ 0x18040991C
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180057430 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x18040E0DC (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 */

__int64 __fastcall CSelectionManager::GetCheckState(HDSA *this, struct IItem *a2)
{
  unsigned int v3; // ebx
  int Checked; // eax

  v3 = 1;
  Checked = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
  if ( Checked != -1 )
    return *((unsigned int *)g_pfn_DSA_GetItemPtr(this[3], Checked) + 2);
  return v3;
}
