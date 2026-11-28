/*
 * XREFs of ?Release@CTrackPopupBar@@WCI@EAAKXZ @ 0x18012F270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CMenuDeskBar *)(a1 - 40));
}
