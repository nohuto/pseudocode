/*
 * XREFs of ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x180118E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(__int64 a1)
{
  return CShellExecute::AddRef((CShellExecute *)(a1 - 40));
}
