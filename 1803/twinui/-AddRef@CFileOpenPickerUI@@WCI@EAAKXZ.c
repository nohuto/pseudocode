/*
 * XREFs of ?AddRef@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x1800703B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileOpenPickerUI::AddRef(__int64 a1)
{
  return CFileSavePickerUI::AddRef((CFileSavePickerUI *)(a1 - 40));
}
