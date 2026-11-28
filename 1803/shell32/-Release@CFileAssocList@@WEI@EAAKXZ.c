/*
 * XREFs of ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x1800ED1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileAssocList::Release(__int64 a1)
{
  return CExplorerCommandOverCommandStoreVerbList::Release((CExplorerCommandOverCommandStoreVerbList *)(a1 - 72));
}
