/*
 * XREFs of ?AddRef@CFileAssocList@@WEI@EAAKXZ @ 0x18012F2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileAssocList::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 72));
}
