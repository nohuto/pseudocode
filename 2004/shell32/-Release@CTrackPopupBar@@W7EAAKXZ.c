/*
 * XREFs of ?Release@CTrackPopupBar@@W7EAAKXZ @ 0x1801386C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CMenuDeskBar *)(a1 - 8));
}
