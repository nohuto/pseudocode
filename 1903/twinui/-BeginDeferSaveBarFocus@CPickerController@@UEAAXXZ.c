/*
 * XREFs of ?BeginDeferSaveBarFocus@CPickerController@@UEAAXXZ @ 0x1800927D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::BeginDeferSaveBarFocus(CPickerController *this)
{
  HIBYTE(this->_spszSQMPackageName._pszStringData) = 1;
}
