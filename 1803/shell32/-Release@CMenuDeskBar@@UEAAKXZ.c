/*
 * XREFs of ?Release@CMenuDeskBar@@UEAAKXZ @ 0x180493560
 * Callers:
 *     ?Release@CTrackPopupBar@@W7EAAKXZ @ 0x1800F90B0 (-Release@CTrackPopupBar@@W7EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WBI@EAAKXZ @ 0x1800F90C0 (-Release@CTrackPopupBar@@WBI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WCA@EAAKXZ @ 0x1800F90D0 (-Release@CMenuDeskBar@@WCA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WCI@EAAKXZ @ 0x1800F90E0 (-Release@CTrackPopupBar@@WCI@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WJI@EAAKXZ @ 0x1800F90F0 (-Release@CTrackPopupBar@@WJI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WBA@EAAKXZ @ 0x1800F9B00 (-Release@CMenuDeskBar@@WBA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WII@EAAKXZ @ 0x1800F9B10 (-Release@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WJA@EAAKXZ @ 0x1800F9B20 (-Release@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WKA@EAAKXZ @ 0x1800F9B30 (-Release@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMenuDeskBar::Release(CMenuDeskBar *this)
{
  return CBaseBar::Release(this);
}
