/*
 * XREFs of ?v_GetBackgroundColor@CFilePickerController@@EEAAJPEAK@Z @ 0x1800B91E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::v_GetBackgroundColor(
        CFilePickerController *this,
        unsigned int *backgroundColor)
{
  *backgroundColor = -1;
  *backgroundColor = this->m_currentFileName._cchStringDataCapacity;
  return 0LL;
}
