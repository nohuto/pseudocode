/*
 * XREFs of ?ShouldSkipToast@CAutoplayDialog@@MEAAHXZ @ 0x18009F850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayDialog::ShouldSkipToast(CAutoplayDialog *this)
{
  return *((_DWORD *)this + 82) & 2;
}
