/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1803A0200
 * Callers:
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x18039ED04 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1803A3B70 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x1803A5CE0 (-_SetItemPosition@CListViewHost@@AEAAXHHH@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1803A6318 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::SetItemPosition(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  CListViewHost *v3; // rbx
  int v5; // eax

  v3 = (CListViewHost *)((char *)this - 72);
  v5 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v5 != -1 )
  {
    CListViewHost::_SetItemPosition(v3, v5, a3->x, a3->y);
    CListViewHost::_UpdateArrangeFeedback(v3);
  }
  return 0LL;
}
