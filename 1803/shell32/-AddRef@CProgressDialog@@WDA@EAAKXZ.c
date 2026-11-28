/*
 * XREFs of ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x1800F3E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 48));
}
