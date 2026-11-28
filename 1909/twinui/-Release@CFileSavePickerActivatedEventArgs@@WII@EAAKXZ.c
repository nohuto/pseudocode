/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WII@EAAKXZ @ 0x1800D90C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 136));
}
