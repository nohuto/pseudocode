/*
 * XREFs of ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x18009F6D4
 * Callers:
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18009F650 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18042AE60 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x18042AFE0 (-EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z @ 0x18042BAC0 (-GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x18042DDB0 (-SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180431D70 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18042B800 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 */

__int64 __fastcall CListViewHost::_ItemToLVITEMINDEX(CListViewHost *this, int a2, struct tagLVITEMINDEX *a3)
{
  __int64 result; // rax

  result = 0LL;
  a3->iItem = -1;
  a3->iGroup = -1;
  if ( a2 != -1 )
  {
    if ( (*((_DWORD *)this + 214) & 0x200) == 0
      || (result = CListViewHost::GetItemGroup((CListViewHost *)((char *)this + 16), a2, 0, &a3->iGroup),
          (int)result >= 0) )
    {
      a3->iItem = a2;
    }
  }
  return result;
}
