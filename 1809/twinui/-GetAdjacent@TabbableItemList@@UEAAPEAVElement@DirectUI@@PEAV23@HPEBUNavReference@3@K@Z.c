/*
 * XREFs of ?GetAdjacent@TabbableItemList@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180383FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall TabbableItemList::GetAdjacent(
        TabbableItemList *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  if ( (a5 & 1) != 0 && (a3 & 9) == 9 )
  {
    a3 = a3 & 0xFFFFFFFA | 4;
    a4 = 0LL;
  }
  return DirectUI::ItemList::GetAdjacent(this, a2, a3, a4, a5);
}
