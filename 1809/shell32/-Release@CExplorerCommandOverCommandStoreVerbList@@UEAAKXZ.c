/*
 * XREFs of ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x1801A2560
 * Callers:
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ @ 0x180122FA0 (-Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ.c)
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x180122FB0 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 *     ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180124E70 (-Release@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::Release(COpenWithExplorerCommandEnumerator *this)
{
  return COpenWithExplorerCommandEnumerator::Release(this);
}
