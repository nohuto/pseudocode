/*
 * XREFs of ?AddRef@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x1800BDAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUI::AddRef(__int64 a1)
{
  return CFileSavePickerUI::AddRef((CFileSavePickerUI *)(a1 - 40));
}
