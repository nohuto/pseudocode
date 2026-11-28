/*
 * XREFs of ?Release@CFileAssocList@@UEAAKXZ @ 0x1801A3B60
 * Callers:
 *     ?Release@CFileAssocList@@WBA@EAAKXZ @ 0x180118990 (-Release@CFileAssocList@@WBA@EAAKXZ.c)
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x1801189A0 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileAssocList::Release(COpenWithExplorerCommandEnumerator *this)
{
  return COpenWithExplorerCommandEnumerator::Release(this);
}
