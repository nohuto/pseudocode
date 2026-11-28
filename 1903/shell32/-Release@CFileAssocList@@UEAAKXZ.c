/*
 * XREFs of ?Release@CFileAssocList@@UEAAKXZ @ 0x1801A4340
 * Callers:
 *     ?Release@CFileAssocList@@WBA@EAAKXZ @ 0x1801195E0 (-Release@CFileAssocList@@WBA@EAAKXZ.c)
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x1801195F0 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileAssocList::Release(COpenWithExplorerCommandEnumerator *this)
{
  return COpenWithExplorerCommandEnumerator::Release(this);
}
