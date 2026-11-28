/*
 * XREFs of ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x180118DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::AddRef(__int64 a1)
{
  return CShellExecute::AddRef((CShellExecute *)(a1 - 16));
}
