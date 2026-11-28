/*
 * XREFs of ?Release@CTrackPopupBar@@WCI@EAAKXZ @ 0x180124F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CMenuDeskBar *)(a1 - 40));
}
