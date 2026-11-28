/*
 * XREFs of ?OnCancel@CAutoplayDialog@@MEAA_JG@Z @ 0x1801BF6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoplayDialog::OnCancel(CAutoplayDialog *this, unsigned __int16 wNotif)
{
  return CAutoplayDialog::HandleCancel(this, wNotif, 1);
}
