/*
 * XREFs of ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x1800F3E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 32));
}
