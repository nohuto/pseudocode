/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ @ 0x180109B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileOpenPickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 32));
}
