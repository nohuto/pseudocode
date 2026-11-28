/*
 * XREFs of ?GetAdjacent@AppItemList@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180275870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DirectUI::Element *__fastcall AppItemList::GetAdjacent(
        AppItemList *this,
        DirectUI::Element *peFrom,
        int iNavDir,
        const DirectUI::NavReference *pnr,
        unsigned int dwFlags)
{
  return DirectUI::Selector::GetAdjacent(this, peFrom, iNavDir, pnr, dwFlags);
}
