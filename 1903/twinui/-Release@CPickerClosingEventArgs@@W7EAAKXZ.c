/*
 * XREFs of ?Release@CPickerClosingEventArgs@@W7EAAKXZ @ 0x1800CEB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPickerClosingEventArgs::Release(__int64 a1)
{
  return CMiracastBannerResizeEventArgs::Release((CPickerClosingEventArgs *)(a1 - 8));
}
