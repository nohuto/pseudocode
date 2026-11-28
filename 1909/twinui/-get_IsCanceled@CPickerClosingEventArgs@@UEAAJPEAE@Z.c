/*
 * XREFs of ?get_IsCanceled@CPickerClosingEventArgs@@UEAAJPEAE@Z @ 0x180329000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingEventArgs::get_IsCanceled(CPickerClosingEventArgs *this, bool *a2)
{
  *a2 = *((_DWORD *)this + 10) != 0;
  return 0LL;
}
