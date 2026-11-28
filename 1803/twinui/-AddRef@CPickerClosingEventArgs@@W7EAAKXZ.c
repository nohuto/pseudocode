/*
 * XREFs of ?AddRef@CPickerClosingEventArgs@@W7EAAKXZ @ 0x1800719F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPickerClosingEventArgs::AddRef(__int64 a1)
{
  return CFileSavePickerUI::AddRef((CFileSavePickerUI *)(a1 - 8));
}
