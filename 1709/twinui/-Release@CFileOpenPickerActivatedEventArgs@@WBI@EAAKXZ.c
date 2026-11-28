/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ @ 0x180109AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileOpenPickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 24));
}
