/*
 * XREFs of ?Release@COpenControlPanel@@WHI@EAAKXZ @ 0x1800F03B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall COpenControlPanel::Release(__int64 a1)
{
  return CPlayExecute::Release((CPlayExecute *)(a1 - 120));
}
