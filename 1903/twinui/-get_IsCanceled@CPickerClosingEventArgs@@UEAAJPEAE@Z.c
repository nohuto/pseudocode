/*
 * XREFs of ?get_IsCanceled@CPickerClosingEventArgs@@UEAAJPEAE@Z @ 0x180329E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingEventArgs::get_IsCanceled(CPickerClosingEventArgs *this, bool *pValue)
{
  *pValue = this->_fCancelled != 0;
  return 0LL;
}
