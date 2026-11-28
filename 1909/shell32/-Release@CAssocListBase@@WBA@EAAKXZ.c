/*
 * XREFs of ?Release@CAssocListBase@@WBA@EAAKXZ @ 0x180118980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAssocListBase::Release(__int64 a1)
{
  return COpenWithExplorerCommandEnumerator::Release((COpenWithExplorerCommandEnumerator *)(a1 - 16));
}
