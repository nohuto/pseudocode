/*
 * XREFs of ?Release@CTrackPopupBar@@WJI@EAAKXZ @ 0x180124F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CMenuDeskBar *)(a1 - 152));
}
