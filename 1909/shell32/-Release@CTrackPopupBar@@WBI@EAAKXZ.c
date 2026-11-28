/*
 * XREFs of ?Release@CTrackPopupBar@@WBI@EAAKXZ @ 0x180124EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CMenuDeskBar *)(a1 - 24));
}
