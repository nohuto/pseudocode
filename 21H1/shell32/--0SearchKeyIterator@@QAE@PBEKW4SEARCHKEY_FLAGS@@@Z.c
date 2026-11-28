/*
 * XREFs of ??0SearchKeyIterator@@QAE@PBEKW4SEARCHKEY_FLAGS@@@Z @ 0x69CABA13
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QBE_NPBGABV1@PAH@Z @ 0x69CABCE3 (-IsCompletedWithEditDistance@CSearchHistoryString@@QBE_NPBGABV1@PAH@Z.c)
 * Callees:
 *     ?Next@SearchKeyIterator@@QAEXXZ @ 0x69CABDC0 (-Next@SearchKeyIterator@@QAEXXZ.c)
 */

SearchKeyIterator *__thiscall SearchKeyIterator::SearchKeyIterator(SearchKeyIterator *this, int a2, int a3, int a4)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 4) = a4;
  SearchKeyIterator::Next(this);
  return this;
}
