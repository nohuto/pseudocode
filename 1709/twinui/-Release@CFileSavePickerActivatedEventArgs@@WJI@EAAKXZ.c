/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ @ 0x180109AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 152));
}
