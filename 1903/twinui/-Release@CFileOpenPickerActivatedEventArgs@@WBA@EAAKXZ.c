/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ @ 0x1800D4E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileOpenPickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 16));
}
