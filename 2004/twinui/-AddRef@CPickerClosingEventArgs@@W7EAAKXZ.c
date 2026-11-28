/*
 * XREFs of ?AddRef@CPickerClosingEventArgs@@W7EAAKXZ @ 0x1800C8EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingEventArgs::AddRef(__int64 a1)
{
  return CFileSavePickerUI::AddRef((CFileSavePickerUI *)(a1 - 8));
}
