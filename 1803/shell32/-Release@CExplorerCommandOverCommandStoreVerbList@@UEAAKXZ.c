/*
 * XREFs of ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x18028A980
 * Callers:
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x1800ED1A0 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 *     ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x1800F10D0 (-Release@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ @ 0x1800F10E0 (-Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::Release(CLibraryBaseRibbonCommand *this)
{
  return CLibraryBaseRibbonCommand::Release(this);
}
