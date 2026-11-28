/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WKI@EAAKXZ @ 0x180109AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 168));
}
