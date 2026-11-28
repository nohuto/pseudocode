/*
 * XREFs of ?Release@CMenuDeskBar@@UEAAKXZ @ 0x18050B910
 * Callers:
 *     ?Release@CTrackPopupBar@@W7EAAKXZ @ 0x1801259A0 (-Release@CTrackPopupBar@@W7EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WBA@EAAKXZ @ 0x1801259B0 (-Release@CMenuDeskBar@@WBA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WBI@EAAKXZ @ 0x1801259C0 (-Release@CTrackPopupBar@@WBI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WCA@EAAKXZ @ 0x1801259D0 (-Release@CMenuDeskBar@@WCA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WCI@EAAKXZ @ 0x1801259E0 (-Release@CTrackPopupBar@@WCI@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WII@EAAKXZ @ 0x1801259F0 (-Release@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WJA@EAAKXZ @ 0x180125A00 (-Release@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WJI@EAAKXZ @ 0x180125A10 (-Release@CTrackPopupBar@@WJI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WKA@EAAKXZ @ 0x180125A20 (-Release@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMenuDeskBar::Release(CMenuDeskBar *this)
{
  return CBaseBar::Release(this);
}
