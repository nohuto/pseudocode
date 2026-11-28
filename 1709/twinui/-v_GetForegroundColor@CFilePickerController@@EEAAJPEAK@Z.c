/*
 * XREFs of ?v_GetForegroundColor@CFilePickerController@@EEAAJPEAK@Z @ 0x1800B91F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::v_GetForegroundColor(
        CFilePickerController *this,
        unsigned int *foregroundColor)
{
  *foregroundColor = HIDWORD(this->m_currentFileName._cchStringDataCapacity);
  return 0LL;
}
