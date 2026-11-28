/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800630F8
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000A6B0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180060744 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040AE50 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x180063164 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 */

void __fastcall CListViewHost::_SyncSelectionIndices(CListViewHost *this)
{
  HWND v2; // rcx
  int v3; // eax
  struct IListView *v4; // r8
  CSelectionManager *v5; // rcx

  v2 = (HWND)*((_QWORD *)this + 103);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 255);
    if ( !v3 )
    {
      SendMessageW(v2, 0xBu, 0LL, 0LL);
      v3 = *((_DWORD *)this + 255);
    }
    *((_DWORD *)this + 255) = v3 + 1;
  }
  v4 = (struct IListView *)*((_QWORD *)this + 108);
  v5 = (CSelectionManager *)*((_QWORD *)this + 106);
  *((_DWORD *)this + 210) |= 0x2000u;
  CSelectionManager::SyncToListView(v5, this, v4);
  *((_DWORD *)this + 210) &= ~0x2000u;
  CListViewHost::_SetRedraw(this, 1);
}
