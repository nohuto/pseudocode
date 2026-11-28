/*
 * XREFs of ?Release@CMenuDeskBar@@UEAAKXZ @ 0x180509B40
 * Callers:
 *     ?Release@CTrackPopupBar@@W7EAAKXZ @ 0x18012F230 (-Release@CTrackPopupBar@@W7EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WBA@EAAKXZ @ 0x18012F240 (-Release@CMenuDeskBar@@WBA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WBI@EAAKXZ @ 0x18012F250 (-Release@CTrackPopupBar@@WBI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WCA@EAAKXZ @ 0x18012F260 (-Release@CMenuDeskBar@@WCA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WCI@EAAKXZ @ 0x18012F270 (-Release@CTrackPopupBar@@WCI@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WII@EAAKXZ @ 0x18012F280 (-Release@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WJA@EAAKXZ @ 0x18012F290 (-Release@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WJI@EAAKXZ @ 0x18012F2A0 (-Release@CTrackPopupBar@@WJI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WKA@EAAKXZ @ 0x18012F2B0 (-Release@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMenuDeskBar::Release(CMenuDeskBar *this)
{
  return CBaseBar::Release(this);
}
