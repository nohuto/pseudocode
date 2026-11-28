/*
 * XREFs of ?Release@CFileOpenPickerUI@@W7EAAKXZ @ 0x1800D4EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileOpenPickerUI::Release(__int64 a1)
{
  return CFileOpenPickerUI::Release((CFileSavePickerUI *)(a1 - 8));
}
