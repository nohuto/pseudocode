/*
 * XREFs of ?ShouldSkipToast@CAutoplayDialog@@MEAAHXZ @ 0x1800BA250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayDialog::ShouldSkipToast(CAutoplayDialog *this)
{
  return this->_fOptions & 2;
}
