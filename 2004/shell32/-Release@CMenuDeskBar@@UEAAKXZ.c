/*
 * XREFs of ?Release@CMenuDeskBar@@UEAAKXZ @ 0x1805353A0
 * Callers:
 *     ?Release@CTrackPopupBar@@W7EAAKXZ @ 0x1801386C0 (-Release@CTrackPopupBar@@W7EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WBA@EAAKXZ @ 0x1801386D0 (-Release@CMenuDeskBar@@WBA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WBI@EAAKXZ @ 0x1801386E0 (-Release@CTrackPopupBar@@WBI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WCA@EAAKXZ @ 0x1801386F0 (-Release@CMenuDeskBar@@WCA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WCI@EAAKXZ @ 0x180138700 (-Release@CTrackPopupBar@@WCI@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WII@EAAKXZ @ 0x180138710 (-Release@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WJA@EAAKXZ @ 0x180138720 (-Release@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WJI@EAAKXZ @ 0x180138730 (-Release@CTrackPopupBar@@WJI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WKA@EAAKXZ @ 0x180138740 (-Release@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMenuDeskBar::Release(CMenuDeskBar *this)
{
  return CBaseBar::Release(this);
}
