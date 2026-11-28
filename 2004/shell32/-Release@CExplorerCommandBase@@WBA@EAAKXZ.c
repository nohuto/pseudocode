/*
 * XREFs of ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x18012E3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CExplorerCommandBase::Release(__int64 a1)
{
  return COpenWithExplorerCommandEnumerator::Release((COpenWithExplorerCommandEnumerator *)(a1 - 16));
}
