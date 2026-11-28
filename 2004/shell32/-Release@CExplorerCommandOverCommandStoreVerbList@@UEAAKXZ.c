/*
 * XREFs of ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x18025FCF0
 * Callers:
 *     ?Release@COpenOnlineExplorerCommand@@WBA@EAAKXZ @ 0x18012E400 (-Release@COpenOnlineExplorerCommand@@WBA@EAAKXZ.c)
 *     ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x18012E410 (-Release@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x18012F390 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::Release(COpenWithExplorerCommandEnumerator *this)
{
  return COpenWithExplorerCommandEnumerator::Release(this);
}
