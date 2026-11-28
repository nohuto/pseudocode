/*
 * XREFs of ?OnCancel@CAutoplayDialog@@MEAA_JG@Z @ 0x180174510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoplayDialog::OnCancel(CAutoplayDialog *this, unsigned __int16 wNotif)
{
  return CAutoplayDialog::HandleCancel(this, wNotif, 1);
}
