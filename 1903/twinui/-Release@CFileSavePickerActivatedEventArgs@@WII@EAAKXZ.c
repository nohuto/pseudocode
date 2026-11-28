/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WII@EAAKXZ @ 0x1800D4E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 136));
}
