/*
 * XREFs of ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x18039BED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CListViewHost::FindItem(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  return CListViewHost::FindItemAndIndex(this, a2, a3);
}
